int in1 = 9;
int in2 = 8;
int in3 = 7;
int in4 = 6;

int in11 = 5;
int in12 = 4;
int in13 = 3;
int in14 = 2;
void setup()
{
  pinMode(in1, OUTPUT);
  pinMode(in2, OUTPUT);
  pinMode(in3, OUTPUT);
  pinMode(in4, OUTPUT);
  pinMode(in11, OUTPUT);
  pinMode(in12, OUTPUT);
  pinMode(in13, OUTPUT);
  pinMode(in14, OUTPUT);
}
void loop()
{
  digitalWrite(in1, HIGH);  
  digitalWrite(in2, LOW);
  digitalWrite(in3, HIGH);  
  digitalWrite(in4, LOW);
  digitalWrite(in11, HIGH);  
  digitalWrite(in12, LOW);
  digitalWrite(in13, HIGH);  
  digitalWrite(in14, LOW);
  delay(2000);
  digitalWrite(in1, LOW);   
  digitalWrite(in2, HIGH);  
  digitalWrite(in3, LOW);
  digitalWrite(in4, HIGH);
  digitalWrite(in11, LOW);   
  digitalWrite(in12, HIGH);  
  digitalWrite(in13, LOW);
  digitalWrite(in14, HIGH);
  delay(2000);
  digitalWrite(in1, LOW);   
  digitalWrite(in2, LOW);  
  digitalWrite(in3, LOW);
  digitalWrite(in4, LOW);
  digitalWrite(in11, LOW);   
  digitalWrite(in12, LOW);  
  digitalWrite(in13, LOW);
  digitalWrite(in14, LOW);
  delay(2000);
}
