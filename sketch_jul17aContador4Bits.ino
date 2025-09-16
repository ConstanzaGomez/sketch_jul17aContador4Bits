//variables
int amarillo=8;//4to
int rojo=13;//1ro
int verde=11;//2do
int verd=7; //3ro 
int separador=1500;

void setup() {
  // put your setup code here, to run once:
  pinMode(amarillo,OUTPUT);
  pinMode(rojo,OUTPUT);
  pinMode(verde,OUTPUT);
  pinMode(verd,OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  //0
  digitalWrite(rojo,LOW);
  digitalWrite(verde,LOW);
  digitalWrite(verd,LOW);
  digitalWrite(amarillo,LOW);
  delay(separador);
  //1
  digitalWrite(rojo,LOW);
  digitalWrite(verd,LOW);
  digitalWrite(verde,LOW);
  digitalWrite(amarillo,HIGH);
  delay(separador);
  //2
  digitalWrite(rojo,LOW);
  digitalWrite(verde,LOW);
  digitalWrite(verd,HIGH);
  digitalWrite(amarillo,LOW);
  delay(separador);
  //3
  digitalWrite(rojo,LOW);
  digitalWrite(verde,LOW);
  digitalWrite(verd,HIGH);
  digitalWrite(amarillo,HIGH);
  delay(separador);
  //4
  digitalWrite(rojo,LOW);
  digitalWrite(verde,HIGH);
  digitalWrite(verd,LOW);
  digitalWrite(amarillo,LOW);
  delay(separador);
  //5
  digitalWrite(rojo,LOW);
  digitalWrite(verde,HIGH);
  digitalWrite(verd,LOW);
  digitalWrite(amarillo,HIGH);
  delay(separador);
  //6
  digitalWrite(rojo,LOW);
  digitalWrite(verde,HIGH);
  digitalWrite(verd,HIGH);
  digitalWrite(amarillo,LOW);
  delay(separador);
  //7
  digitalWrite(rojo,LOW);
  digitalWrite(verde,HIGH);
  digitalWrite(verd,HIGH);
  digitalWrite(amarillo,HIGH);
  delay(separador);
  //8
  digitalWrite(rojo,HIGH);
  digitalWrite(verde,LOW);
  digitalWrite(verd,LOW);
  digitalWrite(amarillo,LOW);
  delay(separador);
  //9
  digitalWrite(rojo,HIGH);
  digitalWrite(verde,LOW);
  digitalWrite(verd,LOW);
  digitalWrite(amarillo,HIGH);
  delay(separador);
  //10
  digitalWrite(rojo,HIGH);
  digitalWrite(verde,LOW);
  digitalWrite(verd,HIGH);
  digitalWrite(amarillo,LOW);
  delay(separador);
  //11
  digitalWrite(rojo,HIGH);
  digitalWrite(verde,LOW);
  digitalWrite(verd,HIGH);
  digitalWrite(amarillo,HIGH);
  delay(separador);
  //12
  digitalWrite(rojo,HIGH);
  digitalWrite(verde,HIGH);
  digitalWrite(verd,LOW);
  digitalWrite(amarillo,LOW);
  delay(separador);
  //13
  digitalWrite(rojo,HIGH);
  digitalWrite(verde,HIGH);
  digitalWrite(verd,LOW);
  digitalWrite(amarillo,HIGH);
  delay(separador);
  //14
  digitalWrite(rojo,HIGH);
  digitalWrite(verde,HIGH);
  digitalWrite(verd,HIGH);
  digitalWrite(amarillo,LOW);
  delay(separador);
  //15
  digitalWrite(amarillo,HIGH);
  digitalWrite(rojo,HIGH);
  digitalWrite(verd,HIGH);
  digitalWrite(verde,HIGH);
  delay(separador);
}
