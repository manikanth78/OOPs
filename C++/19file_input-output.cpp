//  if file not present it will create own new 
 



#include <bits/stdc++.h>
// #include <iostream> // header files consists stream functions
//  #include <fstream> // header files consists stream functions
using namespace std;
int main()
{
    // by this we can enter our string to this mentione file
    string st = "RANDOM NAME";
    string st2;
    
    // ofstream is used to write files means " o = output"
    ofstream out("19file_input-output.txt");
    out<<st;
    out.close();          // best practice to close 
/*
    ofstream rand("19file_input-output.txt");
    rand<<st;
    rand.close();          // best practice to close 
*/
      

    
    // now to use ifstream which used to get input means " i = input "
    ifstream in("19file_input-output.txt");
    // if use in only we get "Hi" only means first string only
/*      
        in >> st2;
        cout << st2;
*/
    // by using this we get full line execution
    getline(in, st2);
    cout << st2;
    in.close();                   // best practice to close 
    return 0;
}
