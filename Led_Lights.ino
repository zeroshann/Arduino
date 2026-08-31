int REDPIN = 13;
int YELLOWPIN = 12;
int GREENPIN = 11;

void setup() {
  // put your setup code here, to run once:
pinMode (REDPIN, OUTPUT);
pinMode (YELLOWPIN, OUTPUT);
pinMode (GREENPIN, OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
digitalWrite(REDPIN, HIGH);
digitalWrite(YELLOWPIN, LOW);
digitalWrite(GREENPIN, LOW);
delay(2000);

digitalWrite(REDPIN, LOW);
digitalWrite(YELLOWPIN, HIGH);
digitalWrite(GREENPIN, LOW);
delay(2000);

digitalWrite(REDPIN, LOW);
digitalWrite(YELLOWPIN, LOW);
digitalWrite(GREENPIN, HIGH);
delay(2000);
}
