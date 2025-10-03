// here we will work on private,public,protected inheritance to derived class
#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// BASE CLASS
class College
{
private:
    string influenced_to;

protected:
    string knownperson_in_clg;               // these are only accessible in derived class 
                                            //  but cant accessible like public in main too


public:
    string department;
    double fees_paid;
    double donation_paid;
};


//  DERIVED CLASS
class Student : public College
{
private:
protected:
public:
    Student() {}
    string name;
    string usn;
    string section;


    void isknow_anyone(){
        cout<<"Whom U Know"<<endl;
        getline(cin,knownperson_in_clg);
    }

    void showdetails()
    {
        cout << "Name        :-" << name << endl;
        cout << "USN         :-" << usn << endl;
        cout << "SECTION     :-" << section << endl;
        cout << "DEPARTMENT  :-" << department << endl;
        cout << "FEES_PAID  :-" << fees_paid << endl;
        cout << "DONATION   :-" << donation_paid << endl;
        cout << "KNOW_PERSON :-" << knownperson_in_clg << endl;                    // here it is privately inheritated 
                                                                                  //so accessed only in class block


        // cout << "INFLUENCED_TO" << influenced_to << endl;     // it is private can't accessible anywhere accept its block
    }
};
int main()
{

    Student s;
    s.name = "A";
    s.usn = "052";
    s.section = "A";
    s.department = "ECE";
    s.fees_paid = 100000;
    s.donation_paid = 20000;
    // s.knownperson_in_clg = "Lab Assistant";             // these is because it will be private in derived class 
                                                        // so can't accessible publicaly
    s.isknow_anyone();

    // s.influenced_to = "Director of College";           // this is private which will not only inheritated

    s.showdetails();

    return 0;
}