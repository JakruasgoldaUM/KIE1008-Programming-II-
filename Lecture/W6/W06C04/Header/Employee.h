#pragma once

#include <string>

class Employee
{
public:
   Employee(const std::string &first, const std::string &last, const std::string &ssn);
   virtual ~Employee() = default;

   void setFirstName(const std::string &first);
   std::string getFirstName() const;

   void setLastName(const std::string &last);
   std::string getLastName() const;

   void setSocialSecurityNumber(const std::string &ssn);
   std::string getSocialSecurityNumber() const;

   virtual void print() const;
   virtual double earnings() const = 0;

private:
   std::string firstName;
   std::string lastName;
   std::string socialSecurityNumber;
};
