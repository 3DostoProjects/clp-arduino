/*
 * Velocidade com dois botões
 * Dostoiewsky Carvalho | DostoLab Tecnologia LTDA | https://dostolab.com.br
 * Licença: veja o arquivo LICENSE
 */

/*
 * AUMENTA/DIMINUI VCA VELOCIDADE DE UM MOTOR OU LED USANDO DOIS BOTÕES
 */
//*****************************************************************************
//Definindo os botões

#define bVermelha 15       //botoeira vermelha I0.3
#define bBranca   16     //botoeira  branca I0.4
#define motor 10        //saída pwm A0.6 
//*****************************************************************************
//Variáveis Globais

int btAumenta, btAumentaAnterior;
int btDiminui, btDiminuiAnterior;
int pwm = 0; 

//*****************************************************************************
void setup() {
  
pinMode(bVermelha, INPUT);  //INPUT_PULLUP botao que aumenta
pinMode(bBranca, INPUT);    //INPUT_PULLUP botao que diminui
pinMode(motor, OUTPUT); 

} //end setup

//*****************************************************************************
void loop() {


  btAumenta = digitalRead(bVermelha);
  delay(150);
  if(btAumenta != btAumentaAnterior)
    if(btAumenta && pwm < 255)
       analogWrite(motor, pwm+=51);
  btAumentaAnterior = btAumenta;


  btDiminui = digitalRead(bBranca);
  delay(150);
  if(btDiminui != btDiminuiAnterior)
    if(btDiminui && pwm > 0)
       analogWrite(motor, pwm-=51);
  btDiminuiAnterior = btDiminui;
  
} //end loop
