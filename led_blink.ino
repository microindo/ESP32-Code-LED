const int ledPin = 13;
int delayTime = 1000;

void setup() {
  Serial.begin(9600);
  pinMode(ledPin, OUTPUT);
  Serial.println("ESP32 LED Blink");
  Serial.println("Kirim angka (100-10000) untuk mengatur delay dalam ms");
  Serial.print("Delay saat ini: ");
  Serial.print(delayTime);
  Serial.println(" ms");
}

void loop() {
  if (Serial.available() > 0) {
    int input = Serial.parseInt();
    if (input >= 100 && input <= 10000) {
      delayTime = input;
      Serial.print("Delay diubah ke: ");
      Serial.print(delayTime);
      Serial.println(" ms");
    } else {
      Serial.println("Masukkan angka antara 100 - 10000");
    }
    while (Serial.available()) Serial.read();
  }
  digitalWrite(ledPin, HIGH);
  delay(delayTime);
  digitalWrite(ledPin, LOW);
  delay(delayTime);
}
