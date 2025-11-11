#include <bits/stdc++.h>
using namespace std;
class Teacher
{
private:
    float salary;

public:
    // Data Members
    string name;
    string dept;
    string subject;
    //float salary;

    // Member Functions
    void changeDept(string Dept)
    {
        dept = Dept;
    }
    void setIncome(float income)
    {
        salary = income + (income/10);
    }

    float getIncome()
    {
        return salary;
    }
};
int main()
{
    Teacher t1;
    t1.name = "Aniket";
    t1.dept = "Computer Science";
    t1.subject = "C++";
    //t1.changeDept("Mechanical Engineering");
    t1.setIncome(32000);
    cout << t1.name << endl;
    cout << t1.dept << endl;
    cout << t1.subject << endl;
    cout << t1.getIncome() << endl;

    return 0;
}
