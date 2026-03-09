#include <iostream>
using namespace std;

int main()
{
    int marks;
    cout << "Enter marks: ";
    cin >> marks;
    if (marks >= 90)
    {
        cout << "A";
        
    }
    
    else if ( marks >= 80)// if you use else if at the place of if then if one of the statement  is true then it will not execute the others
    {
        cout << "B";
    }
    else if (marks >= 70)
    {
        cout << "C";
    }
   else if ( marks >= 60)
    {
        cout << "D";
    }
   else if (marks >= 50)
    {
        cout << "E";
    }
    else if (marks < 50)
    {
        cout << "P";
    }

   else{
    cout<<"You are fail";
   }
    return 0;
}