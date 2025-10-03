#include <iostream>
#include <fstream>
using namespace std;
int main()
{
  string st;
  ofstream out;
  out.open("20file.txt");
  // out<<"1.My name is DAY-DREAMER"<<endl;
  // out<<"2.Hi this about files"<<endl;
  // out<<"3.Learn about files of c++"<<endl;
  // out<<"4.THANK YOU"<<endl;
  cout << "ENTER TEXT TO INPUT FOR FILES" << endl;
  cout << "enter text " << "'STOP' or 'stop'" << " to end up writing" << endl;

  while (1)
  {

    getline(cin, st);                 // Read full line
    if (st == "STOP" || st == "stop") // Condition to break the loop
      break;
    out << st << endl; // Write the line to the file
  }
  // cin >> st;
  // out << st;

  out.close();

  ifstream in;
  in.open("20file.txt");
  while (in.eof() == 0)
  {

    getline(in, st);
    cout << st << endl;
  }
  in.close();

  return 0;
}
