#define buttonPin D8
#define ledPin D5

int count = 0;

bool ledState = false;

int currentButtonState;
int lastButtonState = HIGH;

void setup() {

  pinMode(buttonPin, INPUT_PULLUP);
  pinMode(ledPin, OUTPUT);

  digitalWrite(ledPin, LOW);

  Serial.begin(9600);

  Serial.println("System Started");
}

void loop() {
  currentButtonState = digitalRead(buttonPin);
  if (lastButtonState == HIGH && currentButtonState == LOW) {

    count++;

    Serial.print("Button Count: ");
    Serial.println(count);

    delay(200); 
    if (count == 3) {
      ledState = !ledState;

      if (ledState == true) {

        digitalWrite(ledPin, HIGH);
        Serial.println("LED ON");

      } else {

        digitalWrite(ledPin, LOW);
        Serial.println("LED OFF");
      }
      count = 0;
    }
  }
  lastButtonState = currentButtonState;
}