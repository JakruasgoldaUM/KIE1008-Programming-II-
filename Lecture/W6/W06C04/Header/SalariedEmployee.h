#pragma once

#include "Employee.h"

class SalariedEmployee : public Employee
{
public:
   SalariedEmployee(const std::string &first, const std::string &last, const std::string &ssn, double salary);

   void setWeeklySalary(double salary);
   double getWeeklySalary() const;

   double earnings() const override;
   void print() const override;

private:
   double weeklySalary;
};
