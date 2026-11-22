#pragma once

#include "CommissionEmployee.h"

class BasePlusCommissionEmployee : public CommissionEmployee
{
public:
   BasePlusCommissionEmployee(
      const std::string &first, const std::string &last, const std::string &ssn,
      double sales, double rate, double salary);

   void setBaseSalary(double salary);
   double getBaseSalary() const;

   double earnings() const override;
   void print() const override;

private:
   double baseSalary;
};
