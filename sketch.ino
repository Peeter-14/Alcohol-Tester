#define GAS1_PIN 34
#define LED_LOW 14
#define LED_MED 27
#define LED_HIGH 26

void setup() {
  Serial.begin(115200);

  pinMode(LED_LOW, OUTPUT);
  pinMode(LED_MED, OUTPUT);
  pinMode(LED_HIGH, OUTPUT);

  Serial.println(" Alcohol Tester");
  Serial.println("-----------------------------------");
}

void loop() {
  float sensorValue = analogRead(GAS1_PIN) * 5.0 / 4095.0;
  String szint;

  if (sensorValue < 1.5) {
    digitalWrite(LED_LOW, HIGH);
    digitalWrite(LED_MED, LOW);
    digitalWrite(LED_HIGH, LOW);
    szint = "Nincs alkohol";
  } else if (sensorValue < 3.5) {
    digitalWrite(LED_LOW, LOW);
    digitalWrite(LED_MED, HIGH);
    digitalWrite(LED_HIGH, LOW);
    szint = "Közepes mennyiségű alkohol";
  } else {
    digitalWrite(LED_LOW, LOW);
    digitalWrite(LED_MED, LOW);
    digitalWrite(LED_HIGH, HIGH);
    szint = "Túl sok alkohol";
  }

  Serial.print("Mért eredméy: ");
  Serial.println(sensorValue, 2 );
  Serial.print("Diagnózis: ");
  Serial.println(szint);
  Serial.println();

  delay(1000);
}