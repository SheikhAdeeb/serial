String command;

int redLed = 11;
int greenLed = 12;
int whiteLed = 13;


void setup() {
  Serial.begin(9600);
  pinMode(greenLed, OUTPUT);
  pinMode(whiteLed, OUTPUT);
  pinMode(redLed, OUTPUT);

  delay(2000);
}

void loop() {
  if (Serial.available()) {
    command = Serial.readStringUntil('\n');
    command.trim();
    if (command.equals("white")) {
      digitalWrite(whiteLed, HIGH);
      digitalWrite(greenLed, LOW);
      digitalWrite(redLed, LOW);
    }

    else if (command.equals("green")) {
      digitalWrite(whiteLed, LOW);
      digitalWrite(greenLed, HIGH);
      digitalWrite(redLed, LOW);
    }
    else if (command.equals("red")) {
      digitalWrite(whiteLed, LOW);
      digitalWrite(greenLed, LOW);
      digitalWrite(redLed, HIGH);
    }
    else if (command.equals("all")) {
      digitalWrite(whiteLed, HIGH);
      digitalWrite(greenLed, HIGH);
      digitalWrite(redLed, HIGH);
    }
    else if (command.equals("off")) {
      digitalWrite(whiteLed, LOW);
      digitalWrite(greenLed, LOW);
      digitalWrite(redLed, LOW);
    }
    else {
      Serial.println("bad command");
    }
  }
}