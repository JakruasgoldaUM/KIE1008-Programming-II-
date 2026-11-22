/**Case Study: Payroll System Using Polymorphism**/

#include <iostream>
#include <iomanip>
#include "Employee.h"
#include "SalariedEmployee.h"
#include "CommissionEmployee.h"
#include "BasePlusCommissionEmployee.h"
using namespace std;

void virtualViaPointer(const Employee * const);
void virtualViaReference(const Employee &);

int main()
{

   cout << fixed << setprecision( 2 );

   // create derived-class objects
   SalariedEmployee salariedEmployee("John", "Smith", "111-11-1111", 800);
   CommissionEmployee commissionEmployee("Sue", "Jones", "333-33-3333", 10000, .06);
   BasePlusCommissionEmployee basePlusCommissionEmployee("Bob", "Lewis", "444-44-4444", 5000, .04, 300);

   cout << "Employees processed individually using static binding:\n\n";

   // output each Employee�s information and earnings using static binding
   salariedEmployee.print();
   cout << "\nearned $" << salariedEmployee.earnings() << "\n\n";
   commissionEmployee.print();
   cout << "\nearned $" << commissionEmployee.earnings() << "\n\n";
   basePlusCommissionEmployee.print();
   cout << "\nearned $" << basePlusCommissionEmployee.earnings() << "\n\n";

   // create array of three base-class pointers
   Employee * employees[3];

   employees[0] = &salariedEmployee;
   employees[1] = &commissionEmployee;
   employees[2] = &basePlusCommissionEmployee;

   cout << "Employees processed polymorphically via dynamic binding:\n\n";

   // call virtualViaPointer to print each Employee's information and earnings using dynamic binding
   cout << "Virtual function calls made off base-class pointers:\n\n";

   for (const Employee *employeePtr : employees)
      virtualViaPointer(employeePtr);

   // call virtualViaReference to print each Employee's information and earnings using dynamic binding
   cout << "Virtual function calls made off base-class references:\n\n";

   for (const Employee *employeePtr : employees)
      virtualViaReference(*employeePtr);
}

// call Employee virtual functions print and earnings off a base-class pointer
void virtualViaPointer(const Employee * const baseClassPtr)
{
   baseClassPtr->print();
   cout << "\nearned $" << baseClassPtr->earnings() << "\n\n";
}

// call Employee virtual functions print and earnings off a base-class reference
void virtualViaReference(const Employee &baseClassRef)
{
   baseClassRef.print();
   cout << "\nearned $" << baseClassRef.earnings() << "\n\n";
}
