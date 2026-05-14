// C++ code
//
int pot = A6;
//int led_b = 6;
int val;
int voltaje;

void setup()
{
Serial.begin(9600);
}

void loop()
{
  val = analogRead(pot);
  voltaje = map(val, 0, 1023, 0, 5);
  Serial.println(voltaje);
  //analogWrite(led_b, voltaje);

}