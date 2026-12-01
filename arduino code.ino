
const int ldrPin = A0;
const int externalLED = 9;
const int builtInLED = 13;

unsigned long previousSensorTime = 0;
unsigned long previousLEDTime = 0;

const unsigned long sensorInterval = 100;
const unsigned long ledInterval = 1000;

int sensorValue = 0;
bool ledState = LOW;

void setup() 
{
  pinMode(externalLED, OUTPUT);
  pinMode(builtInLED, OUTPUT);

  Serial.begin(9600);
}

void loop() 
{

  unsigned long currentTime = millis();

  if (currentTime - previousSensorTime >= sensorInterval) 
  {

    previousSensorTime = currentTime;

    sensorValue = analogRead(ldrPin);

    Serial.print("LDR Value: ");
    Serial.println(sensorValue);

    if (sensorValue < 500) 
    {
      digitalWrite(externalLED, HIGH);
    }
    else
    {
      digitalWrite(externalLED, LOW);
    }
  }

  if (currentTime - previousLEDTime >= ledInterval) 
  {

    previousLEDTime = currentTime;

    ledState = !ledState;

    digitalWrite(builtInLED, ledState);
  }
}
