
/* A simple program of a Traffic Light Simulator to sequentially turn on and turn off 3 LEDs */ 

int LED1 = 13; // LED1 GREEN 
int LED2 = 12; // LED2 YELLOW
int LED3 = 11; // LED3 RED 

void setup() {
  pinMode(LED1, OUTPUT);
  pinMode(LED2, OUTPUT);
  pinMode(LED3, OUTPUT);
}


void loop() {
  digitalWrite(LED1, HIGH);  // turn on LED1
  delay(1300);                // wait for 1300ms
  digitalWrite(LED2, HIGH);  // turn on LED2
  delay(1300);                // wait for 1300ms
  digitalWrite(LED3, HIGH);  // turn on LED3
  delay(1300);                // wait for 1300ms
  digitalWrite(LED1, LOW);   // turn off LED1
  delay(500);                // wait for 500ms
  digitalWrite(LED2, LOW);   // turn off LED2
  delay(500);                // wait for 500ms
  digitalWrite(LED3, LOW);   // turn off LED3
  delay(500);                // wait for 500ms before running program all over again
}
