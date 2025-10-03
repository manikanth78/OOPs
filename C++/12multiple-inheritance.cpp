#include<iostream>
#include<bits/stdc++.h>
using namespace std;
class SEM1{
    public:
    float sgpa1;
    void setsem1sgpa(float sgpa1){
        this->sgpa1= sgpa1;
    }


};
class SEM2{
    public:
    float sgpa2;

    void setsem2sgpa(float sgpa2){
        this->sgpa2= sgpa2;
    }

};
class Percentage:public SEM1,public SEM2{
    public:

    float cgpa(){
        return (sgpa1+sgpa2)/2;
    }
        void showcgpa(){
            cout<<"SEM1 sgpa is:-"<<sgpa1<<endl;
            cout<<"SEM2 sgpa is:-"<<sgpa2<<endl;
            cout<<"Overall CGPA:-"<<cgpa()<<endl;
        }
};
int main()
{

    Percentage p;
    p.setsem1sgpa(8.23);
    p.setsem2sgpa(9.23);
    p.showcgpa();
return 0;
}