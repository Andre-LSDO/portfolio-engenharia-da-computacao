// Proposta de melhoria, não o código filmado. Calibrar limiares e polaridade.
// Não compilado nem testado em bancada nesta revisão.
constexpr uint8_t LED = 13;
constexpr uint8_t LDR = A0;
constexpr int ON_THRESHOLD = 270;
constexpr int OFF_THRESHOLD = 290;
constexpr bool DARK_IS_LOW = true; // Alterar após medir A0 em claro/escuro.
bool lightOn = false;

void setup() {
  pinMode(LED, OUTPUT);
  digitalWrite(LED, LOW);
  Serial.begin(9600);
}

void loop() {
  const int raw = analogRead(LDR);
  const int value = DARK_IS_LOW ? raw : 1023 - raw;
  if (value < ON_THRESHOLD) lightOn = true;
  else if (value > OFF_THRESHOLD) lightOn = false;
  digitalWrite(LED, lightOn ? HIGH : LOW);
  Serial.println(raw);
  delay(100);
}
