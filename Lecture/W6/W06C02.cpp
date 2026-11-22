/**Example: virtual Destructors**/

#include <iostream>
using namespace std;

class baseClass
{
public:
    baseClass()
    {
        cout << "Constructing base \n";
    }
    virtual ~baseClass() //try to remove the virtual keyword
    {
        cout << "Destructing base \n";
    }
};


class derivedClass: public baseClass
{
public:
    derivedClass()
    {
        cout << "Constructing derived \n";
    }
    ~derivedClass()
    {
        cout << "Destructing derived \n";
    }
};

int main()
{
  derivedClass *d = new derivedClass();
  baseClass *b = d;
  delete b;
  return 0;
}

