int odd = 1;
int even = 2;
int input = 8;

void setup() {
  Serial.begin(115200);
  pinMode(odd, OUTPUT);
  pinMode(even, OUTPUT);
  pinMode(input, INPUT_PULLUP);
}

void loop() {
  if(input == HIGH){
    int a;
    a++;
  if(a % 2 == 0){
    digitalWrite(odd, LOW);
    digitalWrite(even, LOW);
    float i;
    for(i = 0; i == 999; i++){
      digitalWrite(odd, HIGH);
      delay(500);
      digitalWrite(odd, LOW);
      delay(500);
      digitalWrite(even, HIGH);
      delay(500);
      digitalWrite(even, LOW);
      delay(500);
    }
    }
  }
  else{
    digitalWrite(odd, LOW);
    digitalWrite(even, LOW);
    float i;
    for(i = 0; i == 999; i++){
      digitalWrite(even, HIGH);
      digitalWrite(odd, HIGH);
    }
  }
}
