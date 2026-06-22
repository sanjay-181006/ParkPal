int trigPins[4] = {2, 4, 6, 8};
int echoPins[4] = {3, 5, 7, 9};
int redLED[4] = {10, 13, A2, A5};
int yellowLED[4] = {11, A0, A3, 0};
int greenLED[4] = {12, A1, A4, 1};
void setup() {
for (int i = 0; i < 4; i++) {
pinMode(trigPins[i], OUTPUT);
pinMode(echoPins[i], INPUT);
pinMode(redLED[i], OUTPUT);
pinMode(yellowLED[i], OUTPUT);
pinMode(greenLED[i], OUTPUT);
}
}
long getDistance(int trigPin, int echoPin) {
digitalWrite(trigPin, LOW);
delayMicroseconds(2);
digitalWrite(trigPin, HIGH);
delayMicroseconds(10);
digitalWrite(trigPin, LOW);
long duration = pulseIn(echoPin, HIGH, 25000);
long distance = duration * 0.034 / 2;
return distance;
}
void loop() {
for (int i = 0; i < 4; i++) {
long distance = getDistance(trigPins[i], echoPins[i]);
digitalWrite(redLED[i], LOW);
digitalWrite(yellowLED[i], LOW);
digitalWrite(greenLED[i], LOW);
if (distance > 0 && distance < 10) {
digitalWrite(redLED[i], HIGH);
} else if (distance >= 10 && distance <= 25) {
digitalWrite(yellowLED[i], HIGH);
} else {
digitalWrite(greenLED[i], HIGH);
}
delay(60);
}
}