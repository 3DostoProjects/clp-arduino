/*
 * Botão com dupla função
 * Dostoiewsky Carvalho | DostoLab Tecnologia LTDA | https://dostolab.com.br
 * Licença: o arquivo LICENSE vale só para a minha parte.
 * Há trechos de terceiros, creditados no README desta pasta.
 */

/********************************************************
Programa: Botão com dupla função
Segurando o botão por um tempo curto aciona o motor e
em um tempo longo desliga o motor.

*********************************************************/
#define bMotor 14
#define motor 10

#define TEMPO_LONGO  2000
#define TEMPO_CURTO  500

long tempoInicial;

//********************************************************
void setup() {
  
  pinMode(bMotor, INPUT);
  pinMode(motor, OUTPUT);
  digitalWrite(motor, LOW);
  
}
//********************************************************
void loop() {
  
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
} //end loop
