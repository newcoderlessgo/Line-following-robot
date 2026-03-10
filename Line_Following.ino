int enA = 9;
int enB =3;
int in1 = 8;
int in2=7;
int in3=5;
int in4=4;
int Sensor1=10;
int Sensor2=11;
int Sensor3=12;
int Sensor2_=2;
bool whiteLine = false;
bool blackline = false;
bool checkline = false;
void setup() {

  // Set all the motor control pins to putput
  pinMode(enA, OUTPUT);
  pinMode(enB, OUTPUT);
  pinMode(in1, OUTPUT);
  pinMode(in2, OUTPUT);
  pinMode(in3, OUTPUT);
  pinMode(in4, OUTPUT);

  //Turn off motors - Initial state
  digitalWrite(in1, LOW);
  digitalWrite(in2, LOW);
  digitalWrite(in3, LOW);
  digitalWrite(in4, LOW);

  pinMode(Sensor1, INPUT);
  pinMode(Sensor2, INPUT);
  pinMode(Sensor3, INPUT);

}
void goStraight(){
   digitalWrite(in1, LOW);
    digitalWrite(in2, HIGH);
    digitalWrite(in3, HIGH);
    digitalWrite(in4, LOW);
}
void Reverse(){
   digitalWrite(in1, HIGH);
    digitalWrite(in2, LOW);
    digitalWrite(in3, LOW);
    digitalWrite(in4, HIGH);
}
void turnRight(){
    digitalWrite(in1, HIGH);
    digitalWrite(in2, LOW);
    digitalWrite(in3, HIGH);
    digitalWrite(in4, LOW);
}

void turnLeft(){
    digitalWrite(in1, LOW);
    digitalWrite(in2, HIGH);
    digitalWrite(in3, LOW);
    digitalWrite(in4, HIGH);
}
void slowRight(){
    digitalWrite(in1, LOW);
    digitalWrite(in2, LOW);
    digitalWrite(in3, HIGH);
    digitalWrite(in4, LOW);
}
void slowLeft(){
   digitalWrite(in1, LOW);
    digitalWrite(in2, HIGH);
    digitalWrite(in3, LOW);
    digitalWrite(in4, LOW);
}
void Stop(){
    digitalWrite(in1, LOW);
    digitalWrite(in2, LOW);
    digitalWrite(in3, LOW);
    digitalWrite(in4, LOW);
}

void loop() {
  // put your main code here, to run repeatedly:
  //0=white,1=black
  int right = digitalRead(Sensor1);
  int middleR = digitalRead(Sensor2);
  int left = digitalRead(Sensor3);
  int middleL = digitalRead(Sensor2_);
  int white = 0;
  int black = 1;

  analogWrite(enA,90);
  analogWrite(enB,90);

  if(left == black && middleL == white && middleR == white && right == black){
    whiteLine=true;
    goStraight();
  }

  else if(left == white && middleL == black && middleR == black && right == white){
    blackline = true;
    goStraight();
  }

  else if (left == middleL && right == middleR && left != right)
  {
      checkline = true;
      goStraight();
  }

  if(whiteLine == true){
    if(left == white && middleL == white && middleR == white && right == white){
      analogWrite(enA,120);
      analogWrite(enB,120);
      turnLeft();
      delay(50);
    }
    /*else if(left == black && middleL == black && middleR==black && right == black){
      Reverse();
    }
    /*else if(left == black && middleL == black && middleR==white && right == white){
      goStraight();
    }
    else if(left == white && middleL == white && middleR==black && right == black){
      goStraight();
    }*/
    else if(left == white){
      analogWrite(enA,120);
      analogWrite(enB,120);
      turnLeft();
      delay(50);
    }
    else if(right == white){
      analogWrite(enA,120);
      analogWrite(enB,120);
      turnRight();
      delay(50);
    }
    else if(left == black && middleL == black && middleR==black && right == black){
      Reverse();
    }
  }
  
  else if (blackline)
  {
    if(left == black && middleL == black && middleR==black && right == black){
      analogWrite(enA,120);
      analogWrite(enB,120);
      turnLeft();
      delay(50);
    }
    else if(left == white && middleL == white && middleR==white && right == white){
      Reverse();
    }/*
    else if(left == black && middleL == black && middleR==white && right == white){
      goStraight();
    }
    else if(left == white && middleL == white && middleR==black && right == black){
      goStraight();
    }*/
    else if(left == black){
      analogWrite(enA,120);
      analogWrite(enB,120);
      turnLeft();
      delay(50);
    }
    else if(right == black){
      analogWrite(enA,120);
      analogWrite(enB,120);
      turnRight();  
      delay(50);
    }
  }
  else if (checkline)
  {
    if (left == middleL && right == middleR && left != right)
  {
    analogWrite(enA,120);
      analogWrite(enB,120);
      turnLeft();
      delay(50);
  }
      else if(middleR == left)
      {
        analogWrite(enA,120);
      analogWrite(enB,120);
      turnRight();  
      delay(50);
      }
      else if(middleL == right)
      {
        analogWrite(enA,120);
      analogWrite(enB,120);
      turnLeft();
      delay(50);
      }
  }

  delay(50);

}