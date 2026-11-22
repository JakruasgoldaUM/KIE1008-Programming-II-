/**Example: Why do we need Polymorphism?**/
#include <iostream>
using namespace std;

class baseClass
{
public:
  baseClass(int val) :x(val) {  }
  virtual void info()   //virtual is added to prevent early binding and enable late binding
  {
    cout << "Info member function of base class" << endl;
  }
protected:
  int x;
};

class derivedClass1 : public baseClass
{
public:
  derivedClass1(int val) :baseClass(val) {  }
  void info() override //override is added to indicate that this function overrides a virtual function in the base class
  {
    cout << "Info member function of derived class 1" << endl;
  }
};


class derivedClass2 : public baseClass
{
public:
  derivedClass2(int val) :baseClass(val) { }
  void info() override //override is added to indicate that this function overrides a virtual function in the base class
  {
    cout << "Info member function of derived class 2" << endl;
  }
};

int main()
{
    baseClass b(1); //create base-class object

    derivedClass1 d1(2); //create derived-class object
    derivedClass2 d2(3); //create derived-class object

    baseClass *bPtr1 = nullptr; //creates a base-class pointer
    baseClass *bPtr2 = nullptr; //creates a base-class pointer
    derivedClass1 *d1Ptr = nullptr; //creates a derived-class pointer
    derivedClass2 *d2Ptr = nullptr; //creates a derived-class pointer used below

    bPtr1 = &b; //Aiming a base-class pointer at a base-class object
    bPtr1 -> info(); //base-class member function is invoked

    d1Ptr = &d1; //Aiming a derived-class pointer at a derived-class object
    d1Ptr -> info(); //derived-class member function is invoked

    d2Ptr = &d2; //Aiming a derived-class pointer at a derived-class object
    d2Ptr -> info(); //derived-class member function is invoked

    //Aiming base-class pointers to derived class objects (upcast)
    bPtr1 = &d1;
    bPtr2 = &d2;

    //calling info function
    bPtr1->info(); //base-class member function is invoked
    bPtr2->info(); //base-class member function is invoked
}
