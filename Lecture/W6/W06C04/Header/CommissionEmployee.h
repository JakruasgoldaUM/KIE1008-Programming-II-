#pragma once

#include "Employee.h"

class CommissionEmployee : public Employee
{
public:
   CommissionEmployee(const std::string &first, const std::string &last, const std::string &ssn, double sales, double rate);

   void setGrossSales(double sales);
   double getGrossSales() const;

   void setCommissionRate(double rate);
   double getCommissionRate() const;

   double earnings() const override;
   void print() const override;

private:
   double grossSales;
   double commissionRate;
};
