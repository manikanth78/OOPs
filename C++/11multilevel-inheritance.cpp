#include<iostream>
#include<bits/stdc++.h>
using namespace std;
class Student{
        protected:
        int usn;

        public:
        void setusn(int usn){
            this->usn = usn;
        }
        void showusn(){
            cout<<"USN :-"<<usn<<endl;
        }
};
class Exam:public Student{
    protected:
    string sub1;
    string sub2;
    float score1;
    float score2;
        public:

        void setsub(string sub1,string sub2){
              this->sub1=sub1;
                 this->sub2=sub2;
             }
            void setmarks(float score1, float score2){
              this->score1=score1;
                 this->score2=score2;
             }
             void showmarks(){
                  cout<<"The marks of "<<sub1<<"is:-"<<score1<<endl;
                   cout<<"The marks of "<<sub2<<"is:-"<<score2<<endl;
                }
};
class Result:public Exam{
    // float percentage;
    public:
    float percentage(){
        return (score1+score2)/2;
    }
    


    void showpercentage(){
    
        cout<<"Your Percentage is:-"<<percentage()<<endl;
    }




};
int main()
{

    Result a;
    a.setusn(52);
    a.setsub("Maths","Physics");
    a.setmarks(89.25,96.63);
    a.showusn();
    a.showmarks();
    a.showpercentage();
return 0;
}