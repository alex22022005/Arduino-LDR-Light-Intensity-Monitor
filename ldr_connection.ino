// Define the analog pin for the LDR
const int ldrPin = A0;

void setup() {
  Serial.begin(9600); // Initialize serial communication
  pinMode(ldrPin, INPUT); // Set the LDR pin as input
}

void loop() {
  // Read the analog value from the LDR
  int ldrValue = analogRead(ldrPin);

  // Convert the analog value to a percentage
  float lightPercentage = map(ldrValue, 1023, 0, 0, 100);

  // Print values to the Serial Monitor
  Serial.print("Analog Value: ");
  Serial.print(ldrValue);
  Serial.print(" | Light Intensity: ");
  Serial.print(lightPercentage);
  Serial.println("%");

  delay(1000); // Wait for 1 second before reading again
}
