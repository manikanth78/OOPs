#include <iostream>
using namespace std;
class Base1
{
    int data1;

public:
    Base1(int i)
    {
        data1 = i;
        cout << "Base class 1 constructor called" << endl;
    }
    void printData1()
    {
        cout << "The data 1 is " << data1 << endl;
    }
};
class Base2
{
    int data2;

public:
    Base2(int i)
    {
        data2 = i;
        cout << "Base class 2 constructor called" << endl;
    }
    void printData2()
    {
        cout << "The data 2 is " << data2 << endl;
    }
};
class Derived : public Base1, public Base2
{
    int derived1, derived2;

public:
    Derived(int a, int b, int c, int d) : Base1(d), Base2(a)        // here base are initialised while calling
    {

        derived1 = c;
        derived2 = d;
        cout << " Derived constructor is called " << endl;
    }
    void printData3()
    {
        cout << "The derived1  data is " << derived1 << endl;
        cout << "The derived2  data is " << derived2 << endl;
    }
};
int main()
{
    // int a1,a2,a3,a4;
    // cout<<"Enter value for a1 "<<endl;
    //     cin>>a1;
    //     cout<<"Enter value for a2 "<<endl;
    //     cin>>a2;
    //     cout<<"Enter value for a3 "<<endl;
    //     cin>>a3;
    //     cout<<"Enter value for a4 "<<endl;
    //     cin>>a4;
    // Derived d( a1, a2, a3, a4);
    Derived d(1, 2, 3, 4);

    d.printData1();
    d.printData2();
    d.printData3();

    return 0;
}
