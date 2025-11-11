/*Special function invoke automatically at Object Creation.
1. Same class Name
2. No return type
3. Memory allocate when constructor called
4. always be declare in public.*/

// Default(Non Parameterized Cons)

/*#include <bits/stdc++.h>
using namespace std;
class Teacher
{
public:
    // Data Members
    string name;
    string dept;
    string subject;
    float salary;

    // Member Functions
    Teacher() // If we write anything in this functions they are implement on every objects.
    {
        cout << "Hellooo...! I'm Constructor." << endl;
    }
    void changeDept(string Dept)
    {
        dept = Dept;
    }
};
int main()
{
    Teacher t1,t2; // constructor called!
    t1.name = "Aniket";
    t1.dept = "Computer Science";
    // t1.changeDept("Mechanical Engineering");
    t1.subject = "C++";
    t1.salary = 32000;
    cout << t1.name << endl;
    cout << t1.dept << endl;
    cout << t1.subject << endl;
    cout << t1.salary << endl;

    return 0;
}*/

// Parameterized Constructor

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
    Teacher(string n, string d, string s, double sal)//Parameters of constructor
    {
        name = n;
        dept = d;
        subject = s;
        salary = sal;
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