/*Inheritence=>1. When proporties and member functions of base class are passed on to the derived class.
2. used for the code reusibility*/

// Single Level
/*#include <iostream>
#include <string>
using namespace std;
class Person
{
public:
    string name;
    int age;

    Person(string name, int age)
    {
        cout << "I'm Parent Class Constructor....!" << endl;
        this->name = name;
        this->age = age;
    }

    ~Person()
    {
        cout << "I'm Parent Class Destructor....!" << endl;
    }
};

class Student : public Person // Inherit the proporties of Base Class.
{
public:
    int roll_no;
    Student(string name, int age, int roll_no) : Person(name, age)
    {
        cout << "I'm Child Class Constructor....!" << endl;
        this->roll_no = roll_no;
    }

    ~Student()
    {
        cout << "I'm Child Class Destructor....!" << endl;
    }

    void getInfo()
    {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Roll_No: " << roll_no << endl;
    }
};

int main()
{
    Student s1("Aniket", 23, 40);
    // s1.name = "Aniket";
    // s1.age = 23;
    // s1.roll_no = 12323735;

    s1.getInfo();
    return 0;
}*/

// MultiLevel
/*#include <iostream>
#include <string>
using namespace std;
class Person
{
public:
    string name;
    int age;
};

class Student : public Person // Inherit the proporties of Base Class.
{
public:
    int roll_no;
};

class gradStudent : public Student
{
public:
    string researchArea;
};

int main()
{
    gradStudent G1;
    G1.name = "Aniket";
    G1.roll_no = 50;
    G1.researchArea = "AI/ML";
    cout << "Name: " << G1.name << endl;
    cout << "Roll_No: " << G1.roll_no << endl;
    cout << "Research Area: " << G1.researchArea << endl;

    return 0;
}*/

// Multiple
#include <iostream>
#include <string>
using namespace std;
class Student
{
public:
    string name;
    int roll_no;
};

class Teacher // Inherit the proporties of Base Class.
{
public:
    string subject;
    double salary;
};

class TA : public Student, public Teacher
{
public:
    string researchArea;
};

int main()
{
    TA G1;
    G1.name = "Aniket";
    G1.roll_no = 50;
    G1.subject = "Engineering";
    G1.salary = 42000;
    G1.researchArea = "AI/ML";
    cout << "Name: " << G1.name << endl;
    cout << "Roll_No: " << G1.roll_no << endl;
    cout << "Subject: " << G1.subject << endl;
    cout << "Salary: " << G1.salary << endl;
    cout << "Research Area: " << G1.researchArea << endl;

    return 0;
}