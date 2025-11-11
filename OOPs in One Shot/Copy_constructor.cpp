/*Special type of constructor used to copy the proporties one obj into another.*/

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
    Teacher(string name, string dept, string subject, double salary) // Parameters
    {
        this->name = name;
        this->dept = dept;
        this->subject = subject;
        this->salary = salary;
    }

    Teacher(Teacher &obj) //'pass by refrence' means pass the address of original object and if we do any changes in this constructor it will be also reflect in original object.
    {
        cout << "I'm custom Copy Constructor." << endl;
        this->name = obj.name;
        this->dept = obj.dept;
        this->subject = obj.subject;
        this->salary = obj.salary;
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
    Teacher t2(t1);
    t2.getInfo();

    return 0;
}