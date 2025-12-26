// --- Pin Setup ---
int signal1[] = {15, 16, 17}; // Top: RED, YELLOW, GREEN
int signal2[] = {14, 12, 13}; // Right
int signal3[] = {25, 26, 27}; // Bottom
int signal4[] = {22, 32, 33}; // Left

int triggerPin[] = {23, 21, 18, 2};
int echoPin[] = {36, 19, 5, 4};

long duration;
int distance[4];
int threshold = 20;

int redDelay = 5000;
int greenDelay = 3000;
int extendedGreen = 5000;
int yellowDelay = 2000;

void setup() {
  Serial.begin(115200);
  for (int i = 0; i < 3; i++) {
    pinMode(signal1[i], OUTPUT);
    pinMode(signal2[i], OUTPUT);
    pinMode(signal3[i], OUTPUT);
    pinMode(signal4[i], OUTPUT);
  }
  for (int i = 0; i < 4; i++) {
    pinMode(triggerPin[i], OUTPUT);
    pinMode(echoPin[i], INPUT);
  }
  allRed();
}

void loop() {
  for (int i = 0; i < 4; i++) {
    distance[i] = readDistance(triggerPin[i], echoPin[i]);
    Serial.print("Signal "); Serial.print(i + 1); Serial.print(" Distance: ");
    Serial.println(distance[i]);
  }

  signalCycle(signal1, distance[0]);
  signalCycle(signal2, distance[1]);
  signalCycle(signal3, distance[2]);
  signalCycle(signal4, distance[3]);
}

void signalCycle(int sig[], int dist) {
  allRed();

  // GREEN ON
  digitalWrite(sig[2], HIGH);
  Serial.println("Green ON");
  delay(dist < threshold ? greenDelay + extendedGreen : greenDelay);

  // GREEN OFF, YELLOW ON
  digitalWrite(sig[2], LOW);
  digitalWrite(sig[1], HIGH);
  Serial.println("Yellow ON");
  delay(yellowDelay);

  // YELLOW OFF, RED ON
  digitalWrite(sig[1], LOW);
  digitalWrite(sig[0], HIGH);
  Serial.println("Back to RED");
  delay(redDelay);
}

int readDistance(int trig, int echo) {
  digitalWrite(trig, LOW);
  delayMicroseconds(2);
  digitalWrite(trig, HIGH);
  delayMicroseconds(10);
  digitalWrite(trig, LOW);
  duration = pulseIn(echo, HIGH, 25000);
  int d = duration * 0.0343 / 2;
  return d > 0 ? d : 1000; // If no echo, assume no car
}

void allRed() {
  int* signals[] = {signal1, signal2, signal3, signal4};
  for (int i = 0; i < 4; i++) {
    digitalWrite(signals[i][0], HIGH);
    digitalWrite(signals[i][1], LOW);
    digitalWrite(signals[i][2], LOW);
  }
}
