#include <iostream>
using namespace std;
//  for Ambigity for 1
class Base1
{
public:
    void greet()
    {
        cout << " How are you ?" << endl;
    }
};
class Base2
{
public:
    void greet();
};
void Base2 ::greet()
{
    cout << " What are you doing" << endl;
}
class Base3 : public Base1, public Base2
{
public:
    void greet()
    {
        Base2 ::greet();                           // we only mentioned which one to call 
    }
};

//  for Ambiguity 2
class B
{
public:
    void say()
    {
        cout << " Hello" << endl;
    }
};
class D : public B
{
public:
    void say()
    {
        cout << " Hi" << endl;
    }
};
int main()
{
    // ambiguity resolution method 1.
    Base1 b1;
    Base2 b2;
    Base3 b3;
    b1.greet();
    b2.greet();
    b3.greet();
    // Ambiguity resolution method 2.                       // auto by complier only normal D is called 
    B b; 
    D d;
    b.say();
    d.say();

    return 0;
}
