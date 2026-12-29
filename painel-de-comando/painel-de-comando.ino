/*
 * Painel de comando com motor
 * Dostoiewsky Carvalho | DostoLab Tecnologia LTDA | https://dostolab.com.br
 * Licença: o arquivo LICENSE vale só para a minha parte.
 * Há trechos de terceiros, creditados no README desta pasta.
 */

/*
Projeto: Testando os comando de acionamento de cargas no PLC 24Vcc
Autor: Dostoiewsky Carvalho
Data: 08/10/2021
Notas: 
Boteira Verde: NC
Botoeira Vermelha: NO
Motor 24V: No (+) da A0.6 alimentar com 5~10V. No (OUT) da A0.6 ligar no 
SIGNAL do módulo Mosfet IRF520. Ligar o GND do IRF520 ao GND da fonte. 
Não ligar o VCC do IRF520. 
*/
//*******************************************************************
// Definindo os pinos
#define bliga 2         //botoeira verde NC I0.0
#define bdesliga 3      //botoeira vermelha NO I0.1
#define contactor 4     //saída relé O0.0
#define redLed 5        //saída relé O0.2
#define greenLed 6      //saída relé O0.1
#define lampada 7       //saída relé O0.0.3
#define bMotor 14       //botoeira amarela I0.2
#define motor 10        //saída pwm A0.6 
#define bVermelha 15    //botoeira vermelha I0.3
#define bBranca   16    //botoeira  branca I0.4

//*******************************************************************
// Variáveis Globais
int ligado1 = 0;                   //armazenar estado botoeira verde
int ligado2 = 0;                   //armazenar estado botoeira verde
int WAIT = 1500;                   //delay para a lampada
#define TEMPO_LONGO  2000          //tempo para desligar motor
#define TEMPO_CURTO  500           //tempo para ligar motor
long tempoInicial;                 //millis motor momento q botao eh pressionado
int btAumenta, btAumentaAnterior;  //aumenta pwm +51
int btDiminui, btDiminuiAnterior;  //diminuit pwm -51
int pwm = 0; //

//*******************************************************************
// Setup
void setup() {
  
  pinMode(bliga, INPUT); 
  pinMode(bdesliga, INPUT);
  pinMode(contactor, OUTPUT);
  pinMode(redLed, OUTPUT);
  pinMode(greenLed, OUTPUT);
  pinMode(lampada, OUTPUT);
  digitalWrite(redLed, HIGH);     //liga led vermelho
  digitalWrite(greenLed, HIGH);   //liga o led verde
  pinMode(bMotor, INPUT);
  pinMode(motor, OUTPUT);
  pinMode(bVermelha, INPUT);      //INPUT_PULLUP botao que aumenta
  pinMode(bBranca, INPUT);        //INPUT_PULLUP botao que diminui
  delay(100);
  
}  //end setup

//*******************************************************************
// Loop
void loop() {

// USANDO IF

//Quando apertar a botoeira verde(NA)
    if(digitalRead(bliga) == HIGH){
      delay(300);
      digitalWrite(greenLed, HIGH);
      digitalWrite(redLed, LOW);
      digitalWrite(contactor, HIGH);

      
      for(int i=1000; i>=0; i=i-200){       //lampada vai piscar descrescendo o intervalo em 200ms
      delay(i);
      digitalWrite(lampada, HIGH);          //Liga a lampada
      delay(i);
      digitalWrite(lampada, LOW);           //Desliga a lampada
      }
      
      for(int i=0; i<=1000; i=i+1000){      //lampada vai piscar crescendo o intervalo em 1000ms
      delay(i);
      digitalWrite(lampada, HIGH);          //Liga a lampada
      delay(i);
      digitalWrite(lampada, LOW);           //Desliga a lampada
      }
}
//Quando apertar a botoeira vermelha(NO)
    if(digitalRead(bdesliga) == LOW){
      delay(300);
      digitalWrite(greenLed, LOW);
      digitalWrite(redLed, HIGH);
      digitalWrite(contactor, LOW);
  
}
//Quando apertar a botoeira amarela(I0.2) brevemente
//O motor parte PWM=0 e incrementa a cada 50ms
//Se segurar a botoeira(tempo longo) desliga o motor

if(digitalRead(bMotor) == HIGH){                      // se botão foi pressionado
    tempoInicial = millis();                            // capta o momento desse pressionamento
    while((millis()-tempoInicial < TEMPO_LONGO) && (digitalRead(bMotor) == HIGH));
    
    if(millis()-tempoInicial >= TEMPO_LONGO){           // realiza a função 2
       analogWrite(motor, 0);                           // desliga o motor
       while(digitalRead(bMotor) == HIGH);              // caso o botão não tenha sido solto, aguarda
    }
    else if(millis()-tempoInicial < TEMPO_CURTO){       // realiza a função 1
      
  // Efeito de aumento de velocidade
    for (int i=0;i<255;i++)  // Conta de 0 a 255 e executa uma vez por contagem o conteudo entre{}  {  analogWrite(LED_R, i);   analogWrite(LED_G, i);  analogWrite(LED_B, i); delay(10); // Espera 10 mili segundos }  antiga_var = var;  var=LOW;  }  if ((var==HIGH) && (antiga_var==HIGH)){ // Efeito de aumento de brilho for (i=255;i>0;i–)
    // Conta de 0 a 255 e executa uma vez por contagem o conteudo entre{}
     {
      analogWrite(motor, i);

      delay(50);    //Incrementa a cada 50 mili segundos
     }
   }
 }

  // Aumenta e diminui a velocidade do motor em patamares(+/-51)
  // usando dois botoes (vermelho +) (branco -)

    btAumenta = digitalRead(bVermelha);  //quando botao vermelho for pressionado
    delay(150);
    if(btAumenta != btAumentaAnterior)
      if(btAumenta && pwm < 255)
        analogWrite(motor, pwm+=51);
    btAumentaAnterior = btAumenta;


    btDiminui = digitalRead(bBranca);   //quando o botao branco for apertado
    delay(150);
    if(btDiminui != btDiminuiAnterior)
      if(btDiminui && pwm > 0)
        analogWrite(motor, pwm-=51);
    btDiminuiAnterior = btDiminui;


} // end loop

//******************************************************************
/*
// Liga o motor e varia a velocidade de 0 a 255 e depois desliga.
int var = digitalRead(bMotor); // Lê o estado do botão pressionado = 1 
delay(50); // Efeito de Debounce


  if (var==HIGH) {
  // Efeito de aumento de velocidade
    for (int i=0;i<255;i++)  // Conta de 0 a 255 e executa uma vez por contagem o conteudo entre{}  {  analogWrite(LED_R, i);   analogWrite(LED_G, i);  analogWrite(LED_B, i); delay(10); // Espera 10 mili segundos }  antiga_var = var;  var=LOW;  }  if ((var==HIGH) && (antiga_var==HIGH)){ // Efeito de aumento de brilho for (i=255;i>0;i–)
    // Conta de 0 a 255 e executa uma vez por contagem o conteudo entre{}
    {
      analogWrite(motor, i);

      delay(50);    //Incrementa a cada 50 mili segundos
    }
   
  } 
  analogWrite(motor, 0);  //desliga o motor
     
*/
//*******************************************************************
/*  
// USANDO SWITCH(CASE):
//Liga e desliga usando a mesma botoeira

  if (digitalRead(bliga) == HIGH) {   
    delay(500); 
     
    switch(ligado1){    //ALTERNE
      case(0):   //Se ligado for 0;
      digitalWrite(greenLed, LOW);   //Liga o led
      digitalWrite(contactor, LOW);  //Liga o contactor
      ligado1 = 1;  //Variável ligado vale 1
      break;  //Encerra a execução do case 0

      case(1):  //Se ligado for 1
      digitalWrite(greenLed, HIGH);  //Desliga o led
      digitalWrite(contactor, HIGH); //Desliga o contactor
      ligado1 = 0;
      break;
    }    
    
  }
    
  if (digitalRead(bdesliga) == LOW) {   
    delay(500); 
     
    switch(ligado2){    //ALTERNE
      case(0):   //Se ligado for 0;
      digitalWrite(redLed, LOW);   //Liga o led
      digitalWrite(lampada, LOW);  //Liga a lampada
      
      ligado2 = 1;  //Variável ligado vale 1
      break;  //Encerra a execução do case 0

      case(1):  //Se ligado for 1
      digitalWrite(redLed, HIGH);  //Liga o led

      digitalWrite(lampada, HIGH);  //Liga a lampada
      delay(WAIT);
      digitalWrite(lampada, LOW);  //Desliga a lampada
      delay(WAIT);
      digitalWrite(lampada, HIGH);  //Liga a lampada
      delay(WAIT);
      digitalWrite(lampada, LOW);  //Desliga a lampada
      delay(WAIT);
      digitalWrite(lampada, HIGH);  //Liga a lampada
      delay(WAIT);
      digitalWrite(lampada, LOW);  //Desliga a lampada
      delay(WAIT);
      digitalWrite(lampada, HIGH);  //Liga a lampada
      
      ligado2 = 0;
      break;
    }    
    
  }
*/
//*******************************************************************
