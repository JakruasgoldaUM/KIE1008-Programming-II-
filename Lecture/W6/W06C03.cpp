/**Example: Abstract Classes and Pure virtual Functions**/

#include <iostream>
#define PI 3.14159265
using namespace std;

class Shape
{
private:
   string color;   // Private data member

public:
   Shape(string color = "red");  // Constructor
   virtual void print() const; // Virtual function
   virtual double getArea() const = 0; // Pure virtual function
};

// Constructor
Shape::Shape(string color)
{
   this->color = color;
}

void Shape::print() const
{
   cout << "Shape of color = " << color;
}

class Circle : public Shape
{
private:
   int radius;   // Private data member

public:
   Circle(int r = 1, string color = "red"); // Constructor
   void print() const;      // Override the virtual function
   double getArea() const;  // to implement virtual function
};

// Constructor
Circle::Circle(int r, string color)
   : Shape(color), radius(r) { }


void Circle::print() const
{
   std::cout << "\nCircle radius=" << radius << ", derived class of ";
   Shape::print();
}

// Implement virtual function inherited for base class Shape
double Circle::getArea() const
{
   return radius * radius * PI;
}

class Rectangle : public Shape
{
private:
   int length;
   int width;

public:
   Rectangle(int l = 1, int w = 1, string color = "red");
   void print() const;      // Override the virtual function
   double getArea() const;  // to implement virtual function
};

// Constructor
Rectangle::Rectangle(int l, int w, string color)
  : Shape(color), length(l), width(w) { }


void Rectangle::print() const
{
   cout << "\nRectangle length=" << length << " width=" << width << ", derived class of ";
   Shape::print();
}

// Implement virtual function inherited from base class Shape
double Rectangle::getArea() const
{
   return length * width;
}


int main()
{
    // Circle object
   Circle c1(5, "blue");
   c1.print();
   cout << endl;
   cout << "Area of c1 = " << c1.getArea() << endl;

   // Rectangle object
   Rectangle r1(5, 6, "green");
   r1.print();
   cout << endl;
   cout << "Area of r1 = " << r1.getArea() << endl;

// Shape s1;  // Cannot create instance of abstract class Shape

   // Polymorphism
   Shape * s1, * s2;  // Shape pointers

   s1 = new Circle(6);
   s1->print();
   cout << endl;
   cout << "Area of s1 = " << s1->getArea() << endl;

   s2 = new Rectangle(7, 8);
   s2->print();
   cout << endl;
   cout << "Area of s2 = " << s2->getArea() << endl;

   delete s1;
   delete s2;

// Shape s3 = Circle(6);  // error: cannot allocate an object of abstract type 'Shape'

   Circle c3(8);
   Shape & s3 = c3;    // Object reference
   s3.print();
   cout << endl;
   cout << "Area of s3 = " << s3.getArea() << endl;

   Circle c4(9);
   Shape * s4 = &c4;   // Object pointer
   s4->print();
   cout << endl;
   cout << "Area of s4 = " << s4->getArea() << endl;
    return 0;
}
