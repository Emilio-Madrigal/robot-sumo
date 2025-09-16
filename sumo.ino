int sensorC = 6;
int sensorD = 7;
int sensorI = 8;
int led = 13;  
int enable0 = 0;  
int enable1 = 1;  
int pinMotorA1 = 2;
int pinMotorA2 = 3;
int pinMotorB1 = 4;
int pinMotorB2 = 5;
 
void setup() {
  pinMode(sensorC, INPUT);
  pinMode(sensorD, INPUT);
  pinMode(sensorI, INPUT);
  pinMode(led, OUTPUT);
  Serial.begin(9600);

  pinMode(enable0, OUTPUT);
  pinMode(enable1, OUTPUT);
  pinMode(pinMotorA1, OUTPUT);
  pinMode(pinMotorA2, OUTPUT);
  pinMode(pinMotorB1, OUTPUT);
  pinMode(pinMotorB2, OUTPUT);
}

void loop() {
  int valorC = digitalRead(sensorC);
  int valorI = digitalRead(sensorI);
  int valorD = digitalRead(sensorD);
  Serial.println(valorC);
  Serial.println(valorI);
  Serial.println(valorD);
  
    if (valorC == LOW) {//negro  
      retroMotor(valorD,valorI);
      digitalWrite(led, HIGH);
    } else {  //blanco
      avanzarMotor();//aqui tambien va a estar el modo cazador
      digitalWrite(led, LOW);
    }
}
  
void encenderMotor(){
  digitalWrite(enable0, HIGH);
  digitalWrite(enable1, HIGH);

}
void avanzarMotor(){
  delay(1000);
  encenderMotor();
  Serial.println("ambos motores se mueven hacia adelante");
  digitalWrite(pinMotorA1, HIGH);
  digitalWrite(pinMotorA2, LOW);

  digitalWrite(pinMotorB1, HIGH);
  digitalWrite(pinMotorB2, LOW);
}

void retroMotor(int D,int I){
  if (I == LOW) {  //negro en izquierda
    Serial.println("giro a la derecha");
    girarD();
  } 
  else if (D == LOW) {  //negro en derecha
    Serial.println("giro a la izquierda");
    girarI();
  } 
  while (digitalRead(sensorC) != LOW) {
    retroceder();
    Serial.println("de reversa mami");
    delay(50);
  }
}
void retroceder(){
  digitalWrite(pinMotorA1, LOW);
  digitalWrite(pinMotorA2, HIGH);
  digitalWrite(pinMotorB1, LOW);
  digitalWrite(pinMotorB2, HIGH);  
}
void girarD(){
  digitalWrite(pinMotorA1, HIGH);
  digitalWrite(pinMotorA2,LOW);
  
  digitalWrite(pinMotorB1, LOW);
  digitalWrite(pinMotorB2, HIGH);
}
void girarI(){
  digitalWrite(pinMotorA1, LOW);
  digitalWrite(pinMotorA2,HIGH);
  
  digitalWrite(pinMotorB1, HIGH);
  digitalWrite(pinMotorB2, LOW);
}
