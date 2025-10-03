#include<iostream>
#include<bits/stdc++.h>
using namespace std;
// BASE CLASS
class College{
    public:
    string name;
    string usn;
    int year;
    string branch;

    College (){}

    void showdetails(){
        cout<<"NAME:-"<<name<<endl;
        cout<<"USN:-"<<usn<<endl;
        cout<<"YEAR:-"<<year<<endl;
        cout<<"BRANCH:-"<<branch<<endl;
    }
        


};


// DERIVED CLASS 
class Department : public College{                // HERE BASE CLASS INHERITED DERIVED CLASS PUBLICALY 

    public:
    string section;
    string subject1;
    string subject2;
    string subject3;

    Department(){}

    void showdetails(){
        cout<<"NAME:-"<<name<<endl;
        cout<<"USN:-"<<usn<<endl;
        cout<<"YEAR:-"<<year<<endl;
        cout<<"BRANCH:-"<<branch<<endl;
        cout<<"Section:-"<<section<<endl;
        cout<<"Subject1:-"<<subject1<<endl;
        cout<<"Subject2:-"<<subject2<<endl;
        cout<<"Subject3:-"<<subject3<<endl;
        

    }
};
int main()
{
    College c;
    Department s;                // HERE IT IS OBJECT OF DEPARTMENT WHERE IT IS INHERITATED
                                // FROM COLLEGE SO COLLEGE VALUES  CAN BE ACCESSIBLE IN DEPARTMENT
    

    
    s.name="A";                 
    s.usn="052";
    s.year=2026;
    s.branch="ECE";
    s.section="A";
    s.subject1="VLSI";
    s.subject2="Embedded Systems";
    s.subject3="Communication";
    
    s.showdetails();
return 0;
}