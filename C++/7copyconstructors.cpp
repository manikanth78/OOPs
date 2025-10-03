#include<iostream>
#include<bits/stdc++.h>
using namespace std;
class Students{
    public:
    string name;
    int usn;
            



    Students(string name,int usn){
        this->name= name;
        this->usn =usn;
    }

        void showdetails(){
             cout<<endl;
        cout<<"--------------------SHOWING STUDENT DETAILS----------------------"<<endl;
        cout<<"Name:-"<<name<<endl;
        cout<<"USN:-"<<usn<<endl;
        
        }
};
int main()
{

    Students s("A",52);
    s.showdetails();


    //  copy constructors 
    Students s1(s);
    cout<<endl;
    cout<<"----------------Copy Constructor------------------"<<endl;
    s1.showdetails();


    //  copy constructors 
    Students s2=s;
    cout<<endl;
    cout<<"---------------- Second Copy Constructor------------------"<<endl;
    s2.showdetails();


return 0;
}