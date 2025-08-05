//Jackson Shelby
//EaterOf Activity
#include "EaterOf.h"
#include <iostream>

using namespace std;

int main() 
{
  EaterOf<int> intEater;
  EaterOf<double> doubleEater;
  EaterOf<string> stringEater;

  intEater.eat(2);
  doubleEater.eat(2.2);
  stringEater.eat("Steak");
  stringEater.eat("rock");

  cout << "Int burp: " << intEater.burp() << endl;
  cout << "Double burp: " << doubleEater.burp() << endl;
  cout << "String burp: " << stringEater.burp() << endl;

  return 0;
}