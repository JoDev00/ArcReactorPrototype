int led_pin = 8;
int secondary_pin = 9;

void setup() {
  pinMode(led_pin, OUTPUT);
  pinMode(secondary_pin, OUTPUT);
}

void loop() {
  digitalWrite(led_pin, HIGH);
  digitalWrite(secondary_pin, HIGH);
  delay(1000);
  
  digitalWrite(led_pin, LOW);
  digitalWrite(secondary_pin, LOW);
  delay(1000);
}
