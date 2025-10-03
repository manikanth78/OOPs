// here we will work on private,public,protected inheritance to derived class
#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// BASE CLASS
class College
{
private:
    string influenced_to="Director";

protected:
    string knownperson_in_clg;              


public:
    string department;
    double fees_paid;
    double donation_paid;



  
};


//  DERIVED CLASS
class Student : private College
{
private:
protected:
public:
    Student() {}
    string name;
    string usn;
    string section;


    

    void fetchdetails(){
        cout<<"Enter the name"<<endl;
        getline(cin,name);
        cout<<"Enter the USN"<<endl;
        getline(cin,usn);
        cout<<"Enter the section"<<endl;
        getline(cin,section);
        cout<<"Enter the Department"<<endl;
        getline(cin,department);
        cout<<"Enter the Fees_paid"<<endl;
        cin>>fees_paid;
        cout<<"Enter the Donation"<<endl;
        cin>>donation_paid;
        cin.ignore();
        cout<<"Enter the Known_person"<<endl;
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
        cout << "KNOW_PERSON :-" << knownperson_in_clg << endl;     
        // cout<<"Influenced_to :-"<< influenced_to<<endl;          // can't accessible as it is private  to show them 
                                                                    // need to call func and these are declared in same class
        
        
        // cout << "INFLUENCED_TO" << influenced_to << endl;    
    }
};
int main()
{

    Student s;
    //
                // s.name = "A";
                // s.usn = "052";                                      //here these are inherited private 
                // s.section = "A";                                    //so cant accessible so we need to  
                // s.department = "ECE";                               // access in Student block only 
                // s.fees_paid = 100000;
                // s.donation_paid = 20000;

    //
    
    s.fetchdetails();
    s.showdetails();

    return 0;
}