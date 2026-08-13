// ======================================================
//       AIR QUALITY MONITORING SYSTEM
//       Arduino UNO + MQ-135
// ======================================================

// ---------- MQ-135 ----------
const int mq135Pin = A0;

// ---------- LEDs ----------
const int greenLED = 8;
const int blueLED  = 9;
const int redLED   = 10;

// ---------- Buzzer ----------
const int buzzer = 11;

// ---------- Push Buttons ----------
const int startButton = 2;
const int stopButton  = 3;
const int resetButton = 4;


// ======================================================
// AIR QUALITY THRESHOLDS
// ======================================================

// Your current normal reading is approximately 70

const int GOOD_LIMIT = 80;
const int MODERATE_LIMIT = 94;


// ======================================================
// SYSTEM VARIABLES
// ======================================================

bool monitoring = false;

int currentStatus = 0;

// 0 = Unknown
// 1 = Good
// 2 = Moderate
// 3 = Poor


// Timing variables
unsigned long previousReadingTime = 0;
unsigned long previousModerateBeep = 0;
unsigned long previousAlarm = 0;


// ======================================================
// SETUP
// ======================================================

void setup() {

  // LEDs
  pinMode(greenLED, OUTPUT);
  pinMode(blueLED, OUTPUT);
  pinMode(redLED, OUTPUT);

  // Buzzer
  pinMode(buzzer, OUTPUT);

  // Buttons
  pinMode(startButton, INPUT_PULLUP);
  pinMode(stopButton, INPUT_PULLUP);
  pinMode(resetButton, INPUT_PULLUP);

  // Start with everything OFF
  turnEverythingOff();
}


// ======================================================
// MAIN LOOP
// ======================================================

void loop() {

  // ----------------------------------------------------
  // START BUTTON
  // ----------------------------------------------------

  if (digitalRead(startButton) == LOW) {

    monitoring = true;

    currentStatus = 0;

    previousModerateBeep = millis();
    previousAlarm = millis();

    delay(250);
  }


  // ----------------------------------------------------
  // STOP BUTTON
  // ----------------------------------------------------

  if (digitalRead(stopButton) == LOW) {

    monitoring = false;

    currentStatus = 0;

    turnEverythingOff();

    delay(250);
  }


  // ----------------------------------------------------
  // RESET BUTTON
  // ----------------------------------------------------

  if (digitalRead(resetButton) == LOW) {

    monitoring = false;

    currentStatus = 0;

    turnEverythingOff();

    delay(250);
  }


  // ----------------------------------------------------
  // IF MONITORING IS OFF
  // ----------------------------------------------------

  if (!monitoring) {

    turnEverythingOff();

    return;
  }


  // ----------------------------------------------------
  // READ MQ-135
  // ----------------------------------------------------

  int sensorValue = analogRead(mq135Pin);


  // ----------------------------------------------------
  // DETERMINE AIR QUALITY
  // ----------------------------------------------------

  int newStatus;

  if (sensorValue <= GOOD_LIMIT) {

    newStatus = 1;

  }

  else if (sensorValue <= MODERATE_LIMIT) {

    newStatus = 2;

  }

  else {

    newStatus = 3;
  }


  // ----------------------------------------------------
  // GOOD AIR
  // ----------------------------------------------------

  if (newStatus == 1) {

    digitalWrite(greenLED, HIGH);
    digitalWrite(blueLED, LOW);
    digitalWrite(redLED, LOW);


    // One beep only when entering GOOD condition
    if (currentStatus != 1) {

      tone(buzzer, 1000);
      delay(200);

      noTone(buzzer);
    }
  }


  // ----------------------------------------------------
  // MODERATE AIR
  // ----------------------------------------------------

  else if (newStatus == 2) {

    digitalWrite(greenLED, LOW);
    digitalWrite(blueLED, HIGH);
    digitalWrite(redLED, LOW);


    // Beep every 4 seconds
    if (millis() - previousModerateBeep >= 4000) {

      tone(buzzer, 1000);

      delay(300);

      noTone(buzzer);

      previousModerateBeep = millis();
    }
  }


  // ----------------------------------------------------
  // POOR AIR
  // ----------------------------------------------------

  else {

    digitalWrite(greenLED, LOW);
    digitalWrite(blueLED, LOW);
    digitalWrite(redLED, HIGH);


    // Repeating alarm
    if (millis() - previousAlarm >= 1000) {

      tone(buzzer, 1500);

      delay(500);

      noTone(buzzer);

      previousAlarm = millis();
    }
  }


  // Save current condition
  currentStatus = newStatus;


  delay(200);
}


// ======================================================
// TURN EVERYTHING OFF
// ======================================================

void turnEverythingOff() {

  digitalWrite(greenLED, LOW);
  digitalWrite(blueLED, LOW);
  digitalWrite(redLED, LOW);

  noTone(buzzer);
}