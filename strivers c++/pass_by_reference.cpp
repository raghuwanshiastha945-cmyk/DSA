#include<iostream>
using namespace std;

void doSomething(string &s){// paases the address of the original value
    s[0] = 'N';
    cout<<s<<endl;
}
int main(){

    string s = "Astha";
    doSomething(s);
    cout<<s;// prints the new value

}