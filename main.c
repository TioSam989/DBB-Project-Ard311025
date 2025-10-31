const int btn1 = 6;
const int btn2 = 7;

const int ledVermelho = 8;
const int ledAzul = 9;
const int ledAmarelo = 10;

int val1 = 0;
int val2 = 0;

void setup() {
  pinMode(btn1, INPUT);
  pinMode(btn2, INPUT);
  
  pinMode(ledVermelho, OUTPUT);
  pinMode(ledAzul, OUTPUT);
  pinMode(ledAmarelo, OUTPUT);
  
  Serial.begin(9600);
}

void loop() {
  val1 = digitalRead(btn1);
  val2 = digitalRead(btn2);
  
  int andResult = val1 & val2;
  int orResult = val1 | val2;
  int xorResult = val1 ^ val2;
  
  digitalWrite(ledVermelho, andResult);
  digitalWrite(ledAzul, orResult);
  digitalWrite(ledAmarelo, xorResult);
  
  Serial.print("Btn1: ");
  Serial.print(val1);
  Serial.print(" | Btn2: ");
  Serial.print(val2);
  Serial.print(" | AND: ");
  Serial.print(andResult);
  Serial.print(" | OR: ");
  Serial.print(orResult);
  Serial.print(" | XOR: ");
  Serial.println(xorResult);
  
  delay(100);
}
