/*Combinantion of data member and member functions in a class. It help us to hiding in sensitive data's through access specifiers(Private/protected).*/
#include <iostream>
using namespace std;
class Company
{
private:
    float salary;

public:
    string name;
    string dept;

    // Member Functions
    void setSalary(float sal, float OT)
    {
        salary = sal + OT;
    }
    float getSalary()
    {
        return salary;
    }
};
int main()
{
    Company E1;
    E1.name = "John Doe";
    E1.dept = "IT";
    E1.setSalary(50000, 10000);
    cout << "Name: " << E1.name << endl;
    cout << "Department: " << E1.dept << endl;
    cout << "Salary: " << E1.getSalary() << endl;
}