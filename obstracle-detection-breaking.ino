// Define the pins for the ultrasonic sensor
const int trigPin = 2;
const int echoPin = 3;

// Define the pins for the motor driver
const int motorInput1 = 4;
const int motorInput2 = 5;

// Define the threshold distance to stop the car (adjust as needed)
const int stopDistance = 20;

void setup() {
  // Initialize serial communication for debugging
  Serial.begin(9600);

  // Set the ultrasonic sensor pins as OUTPUT and INPUT
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);

  // Set the motor driver pins as OUTPUT
  pinMode(motorInput1, OUTPUT);
  pinMode(motorInput2, OUTPUT);
}

void loop() {
  // Trigger the ultrasonic sensor
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  // Read the distance from the ultrasonic sensor
  int distance = pulseIn(echoPin, HIGH) * 0.034 / 2;

  // Output the distance for debugging
  Serial.print("Distance: ");
  Serial.println(distance);

  // Check if the distance is below the threshold
  if (distance < stopDistance) {
    // Stop the car
    digitalWrite(motorInput1, LOW);
    digitalWrite(motorInput2, LOW);
  } else {
    // Move the car forward
    digitalWrite(motorInput1, HIGH);
    digitalWrite(motorInput2, LOW);
  }

  // Add a small delay to avoid rapid changes
  delay(100);
}

this as well
