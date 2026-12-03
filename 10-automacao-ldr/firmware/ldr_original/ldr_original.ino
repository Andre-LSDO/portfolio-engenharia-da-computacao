// Transcrição funcional de 1000117332.mp4 (~29,6 s).
// Compilação não reexecutada.
int LED = 13;
int LDR = A0;
int VALOR = 0;

void setup() {
  Serial.begin(9600);
  pinMode(LDR, INPUT);
  pinMode(LED, OUTPUT);
}

void loop() {
  VALOR = analogRead(LDR);
  Serial.println(VALOR);
  if (VALOR < 280)
    digitalWrite(LED, HIGH);
  else
    digitalWrite(LED, LOW);
  delay(100);
}
