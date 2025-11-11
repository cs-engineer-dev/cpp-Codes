/*"this" is a special pointer in c++ that points the current object.*/
//this-> points the memory of the object. this->prop==*(this).prop and *=derefrencing Operator.
#include <bits/stdc++.h>
using namespace std;
class Teacher
{
private:
    float salary;

public:
    string name;
    string dept;
    string subject;
    Teacher(string name, string dept, string subject, double salary)//Parameters
    {
        this->name = name;
        this->dept = dept;
        this->subject = subject;
        this->salary = salary;
    }
    void setSal(double newSal)
    {
        salary = newSal;
    }
    void getInfo()
    {
        cout << "Name: " << name << endl;
        cout << "dept: " << dept << endl;
        cout << "Subject: " << subject << endl;
        cout << "Salary: " << salary << endl;
    }
};
int main()
{
    Teacher t1("Aniket", "CS", "C++", 32000);
    t1.getInfo();

    return 0;
}