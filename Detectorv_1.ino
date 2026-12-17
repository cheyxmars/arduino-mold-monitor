#include <DHT.h>

#define DHTPIN 2
#define DHTTYPE DHT22

DHT dht(DHTPIN, DHTTYPE);

int ledPin = 7;
int buzzerPin = 8;

void setup()
{
    Serial.begin(9600);
    dht.begin();

    pinMode(ledPin, OUTPUT);
    pinMode(buzzerPin, OUTPUT);
}

void loop()
{
    float humidity = dht.readHumidity();
    float temperature = dht.readTemperature();

    Serial.print("Humidity: ");
    Serial.print(humidity);
    Serial.println(" %");

    Serial.print("Temperature: ");
    Serial.print(temperature);
    Serial.println(" C");

    if (humidity >= 70)
    {
        Serial.println("HIGH mold risk");

        // First beep
        digitalWrite(ledPin, HIGH);
        tone(buzzerPin, 2000);
        delay(200);

        digitalWrite(ledPin, LOW);
        noTone(buzzerPin);
        delay(200);

        // Second beep
        digitalWrite(ledPin, HIGH);
        tone(buzzerPin, 2000);
        delay(200);

        digitalWrite(ledPin, LOW);
        noTone(buzzerPin);

        delay(1000);
    }
    else if (humidity >= 60)
    {
        Serial.println("MODERATE mold risk");

        digitalWrite(ledPin, HIGH);
        tone(buzzerPin, 1000);
        delay(250);

        digitalWrite(ledPin, LOW);
        noTone(buzzerPin);

        delay(1000);
    }
    else
    {
        Serial.println("LOW mold risk");

        digitalWrite(ledPin, LOW);
        noTone(buzzerPin);
    }

    Serial.println("--------------------");

    delay(2000);
}