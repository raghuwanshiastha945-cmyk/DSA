#include<iostream>
using namespace std;

void doSomething(string s){
    s[0] = 'N';
    cout<<s<<endl;
}
int main(){

    string s = "Astha";
    doSomething(s);
    cout<<s;

}