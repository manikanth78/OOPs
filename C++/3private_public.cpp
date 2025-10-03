#include<iostream>
#include<bits/stdc++.h>
using namespace std;
class Students{
    private:
        string name;
        int age;
        string usn;
        string percentage;
        int year;

    public:
        string name1;
        int age1;
        string usn1;
        string percentage1;
        int year1;

    Students(){}

              // accessing of private 
              Students (string a,int b,string c,string d,int e ){
                name =a;
                age=b;
                usn=c;
                percentage=d;
                year=e;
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
    // trying to access private 
    Students s;
        s.name="A";
        s.age=21;
        s.usn="052";
        s.percentage="92%";
        s.year=2026;                                  // as if we see here will get error  
                                                     // because these are private can't accessible publicly 

                                                     
        cout<<"--------------------SHOWING PRIVATE ACCESS STUDENT DETAILS----------------------"<<endl;
        cout<<"Name:-"<<s.name<<endl;
        cout<<"Age:-"<<s.age<<endl;
        cout<<"USN:-"<<s.usn1<<endl;
        cout<<"Percentage:-"<<s.percentage<<endl;
        cout<<"Year of Passing:-"<<s.year<<endl;       // error because of private 


        
    //  accessing public
    Students s1;
        s1.name1="B";
        s1.age1=21;
        s1.usn1="052";
        s1.percentage1="92%";
        s1.year1=2026;                  // these are public declared so used as publicaly 

        cout<<"--------------------SHOWING PUBLIC ACCESS STUDENT DETAILS----------------------"<<endl;
        cout<<"Name:-"<<s1.name1<<endl;
        cout<<"Age:-"<<s1.age1<<endl;
        cout<<"USN:-"<<s1.usn1<<endl;
        cout<<"Percentage:-"<<s1.percentage1<<endl;
        cout<<"Year of Passing:-"<<s1.year1<<endl;





        // to access or to do operations on private they can only be done in class declared above as show in below line code 
        Students s2("C",21,"052","92%",2026);


    s1.showdetails();
    s2.showdetails();
return 0;
}