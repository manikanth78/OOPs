#include<iostream>
#include<bits/stdc++.h>
using namespace std;
class Students{
    private:

    public:
        string name;
        int age;
        string usn;
        string percentage;
        int year;

        // constructors
        Students(string a,int b,string c,string d,int e){
            name = a;
            age =b;
            usn = c;
            percentage = d;           
            year =e;
        }
        void showdetails(){
             cout<<endl;
        cout<<"--------------------SHOWING STUDENT DETAILS----------------------"<<endl;
        cout<<"Name:-"<<name<<endl;
        cout<<"Age:-"<<age<<endl;
        cout<<"USN:-"<<usn<<endl;
        cout<<"Percentage:-"<<percentage<<endl;
        cout<<"Year of Passing:-"<<year<<endl;
        }

};
int main()
{
    Students s1("A",21,"052","92%",2026);   // setting details by constructors 
    Students s2("B",21,"053","92%",2026);   // setting details by constructors 
    Students s3("C",21,"054","92%",2026);   // setting details by constructors 
    s1.showdetails();
    s2.showdetails();
    s3.showdetails();
    
return 0;
}