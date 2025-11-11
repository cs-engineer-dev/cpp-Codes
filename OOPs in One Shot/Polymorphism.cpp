/* Poly - Many and morphism - forms
polymorphism is the ability of objects to take on diffrent forms in diffrent ways depending on the context.
Compile time- Function/Constructor Overloading*/
/*#include <iostream>
#include <string>
using namespace std;
class Print
{
public:
    void show(int x)
    {
        cout << "Value of X: " << x << endl;
    }

    void show(char x)
    {
        cout << "Character is: " << x << endl;
    }
};
int main()
{
    Print p1;
    p1.show(15);
    return 0;
}*/

//Run time Polymorphism or Function Overriding
#include <iostream>
#include <string>
using namespace std;
class Parent
{
public:
    getInfo()
    {
        cout<<"Parent Class"<<endl;
    }
};

class Child : public Parent{
    public:
    getInfo()
    {
        cout<<"Child Class"<<endl;
    }
};
int main()
{
    Child c1;
    c1.getInfo();
    return 0;
}
