// Versão de simulação recuperada do relatório Energia Inteligente (26/10/2026).
// Transcrição do sketch.ino documentado; compilação não reexecutada nesta publicação.
#include <Wire.h>
#include <LiquidCrystal_I2C.h>

LiquidCrystal_I2C lcd(0x27, 16, 2);
const int sensorLDR = A0;
const int led = 10;
bool luzLigada = false;

void setup() {
  pinMode(led, OUTPUT);
  lcd.init();
  lcd.backlight();
  lcd.setCursor(0, 0);
  lcd.print("ENERGIA");
  lcd.setCursor(0, 1);
  lcd.print("INTELIGENTE");
  delay(2000);
  lcd.clear();
}

void loop() {
  int leitura = analogRead(sensorLDR);
  int luminosidade = map(leitura, 0, 1023, 100, 0);

  // Histerese para evitar piscadas
  if (luminosidade < 35) {
    luzLigada = true;
  } else if (luminosidade > 45) {
    luzLigada = false;
  }

  digitalWrite(led, luzLigada ? HIGH : LOW);
  lcd.setCursor(0, 0);
  lcd.print("Luz amb: ");
  lcd.print(luminosidade);
  lcd.print("%   ");
  lcd.setCursor(0, 1);
  if (luzLigada) {
    lcd.print("LUZ LIGADA        ");
  } else {
    lcd.print("LUZ DESLIGADA     ");
  }
  delay(300);
}
