/*Destructor=>1. Opposite to the Constructor.
2. Dealocate the memory of the object.
3. Same as the class name but the beggining add the ~ .
4. Default destructor dealocate only the static memory.
5. For dynamically allocated memory, deallocate the memory through Dynamic Destructor.*/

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
    ~Student()
    {
        cout<<"Hello... I'm destructor"<<endl;
        delete cgpaPtr;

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
    S1.getInfo();
    return 0;
}

