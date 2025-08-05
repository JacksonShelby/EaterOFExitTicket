#ifndef EATEROF
#define EATEROF
#include <iostream>
using namespace std;

template <class T>
class EaterOf
{
  private:
    T sum = T{};

  public:
    class NotEdibleException
    {
    private:
      string message;
    public:
      NotEdibleException(string msg)
        {
          message = msg;
        }


      string getMessage() const {
        return message;
      }
    };
    void eat(T food)
    {
      cout << "nom-nom" << endl;
      sum += food;
    }

    T burp()
    {
      return sum;
    }

};

void EaterOf<string>::eat(string food)
{
  try
  {
    if (food == "rock")
    {
      throw NotEdibleException("I can't eat " + food);
    }
    else
    {
      cout << "nom-nom" << endl;
      sum += food;
    }
  }
  catch (const NotEdibleException& e)
  {
    cout << "Burp! \n"
      << burp() << "\n"
      << e.getMessage() << endl;
  }
}

#endif