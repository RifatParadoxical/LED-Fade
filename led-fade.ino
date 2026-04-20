const int potentio = A0;
const int led = 9;

void setup()
{
  pinMode(led, OUTPUT);
}
void loop()
{
  int potValue = analogRead(potentio);
  int lighting = map(potValue, 0, 1023, 0, 255);
  analogWrite(led, lighting);
  delay(10);
}
