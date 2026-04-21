// Project 14 - Using long Variables
long number = 0;
long a = 0;
int base = 0;
int power = 0;
int exponent = 0;
double result = 1;

void setup() 
{
  Serial.begin(9600);
  Serial.println("This program will prompt you to enter a number, which is your base, then enter a second number, which will raise the base to that number.");
  delay(500);
}

void loop() 
{
  // setting variables
  base = 0;
  exponent = 0;
  result = 0;
  
  //base
  Serial.println("Enter your base now.");
  number = 0;   // zero the incoming number ready for a new read 
  Serial.flush(); // clear any "junk" out of the serial buffer before waiting while (Serial.avaible() ==  0)
 while (Serial.available() == 0)
  {
    // do nothing until something comes into the serial buffer- 
    // when something does come in, Serial.available will return how many
    // characters are waiting in the buffer to process
  }
    // one character of serial data is available, begin calculating
  while (Serial.available() > 0)
  {
    // move any previous digit to the next column on the left; 
    // in other words, 1 becomes 10 while there is data in the buffer
    base = base * 10; 
    // read the next number in the buffer and subtract the character 0 
    // from it to convert it to the actual integer number
    a = Serial.read() - '0';
    // add this value a into the accumulating number
    base = base + a;
    // allow a short delay for more serial data to come into Serial.available
    delay(5);
  }
  // exponent
  Serial.println("Now, enter your exponent.");
   Serial.flush(); // clear any "junk" out of the serial buffer before waiting while (Serial.avaible() ==  0)
   while (Serial.available() == 0)
  {
    // do nothing until something comes into the serial buffer- 
    // when something does come in, Serial.available will return how many
    // characters are waiting in the buffer to process
  }
    // one character of serial data is available, begin calculating
  while (Serial.available() > 0)
  {
    // move any previous digit to the next column on the left; 
    // in other words, 1 becomes 10 while there is data in the buffer
    exponent = exponent * 10; 
    // read the next number in the buffer and subtract the character 0 
    // from it to convert it to the actual integer number
    a = Serial.read() - '0';
    // add this value a into the accumulating number
    exponent = exponent + a;
    // allow a short delay for more serial data to come into Serial.available
    delay(5);
  }
  // result
  result = pow(base, exponent); 
  // print result of inputs

Serial.println(base);
Serial.print(" to the power of ");
Serial.println(exponent);
Serial.print(" is ");
Serial.println(result);
delay(5);
}