#include<iostream>
#include<bits/stdc++.h>
using namespace std;
//  class declraed "Students" is class
class Students{      
    private:

    public:
    string name;
    int age;
    string usn;
    string percentage;
    int year;


    void fetchdetails(){
        cout<<"Enter the name"<<endl;
        cin>>name;
        cout<<"Enter the age"<<endl;
        cin>>age;
        cout<<"Enter the usn"<<endl;
        cin>>usn;
        cout<<"Enter the percentage with \"%\" symbol"<<endl;
        cin>>percentage;
        cout<<"Enter the year of passing"<<endl;
        cin>>year;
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
    //  object declared here "s" is  object 
    Students s;
    s.fetchdetails();
    s.showdetails();
return 0;
}