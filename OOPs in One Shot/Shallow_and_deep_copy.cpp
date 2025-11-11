// Shallow Copy => A shallow copy of an object copies all of the member values from one object to another.(Problem of overlapping the values)

/*#include <iostream>
using namespace std;
class Student
{
public:
    string name;
    double* cgpaPtr;

    Student(string name, double cgpa)
    {
        this->name = name;
        cgpaPtr = new double;
        *cgpaPtr = cgpa;
    }
    // Copy Constructor for 2nd Object
    // Student(Student &obj)
    // {
    //     this->name = obj.name;
    //     this->cgpa = obj.cgpa;
    // }
    void getInfo()
    {
        cout << "Name: " << name << endl;
        cout << "CGPA: " << *cgpaPtr << endl;
    }
};
int main()
{
    Student S1("Rahul", 9.8);
    Student S2(S1);
    S1.getInfo();
    *(S2.cgpaPtr)=8.9;
    //S1.getInfo();
    S2.getInfo();
    return 0;
}*/

// Deep Copy => A Deep copy not only copies the member values but also makes copies of any dynamically allocated memory that the member point to.(Create the new variable)
#include <iostream>
using namespace std;
class Student
{
public:
    string name;
    double *cgpaPtr;

    Student(string name, double cgpa)
    {
        this->name = name;
        cgpaPtr = new double;  // New memory creation
        *cgpaPtr = cgpa;
    }
    // Copy Constructor for 2nd Object
    Student(Student &obj)
    {
        this->name = obj.name;
        cgpaPtr = new double; // New memory creation
        *cgpaPtr = *obj.cgpaPtr;
    }
    void getInfo()
    {
        cout << "Name: " << name << endl;
        cout << "CGPA: " << *cgpaPtr << endl;
    }
};
int main()
{
    Student S1("Rahul", 9.8);
    Student S2(S1);
    S1.getInfo();
    *(S2.cgpaPtr) = 8.9;
    // S1.getInfo();
    S2.name = "Neha";
    S2.getInfo();
    return 0;
}