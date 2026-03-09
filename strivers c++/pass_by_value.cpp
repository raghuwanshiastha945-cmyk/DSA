#include<iostream>
using namespace std;


void doSomething(int num){// copy of the original value
    cout<<num<<endl;//10
    num = num+5;
    cout<<num<<endl;//15
     num = num+5;
    cout<<num<<endl;//20
}
int main(){

    int num = 10;
    doSomething(num);
    cout<<num;// the value will be print 10 because the original value will not get chnage if yiu call it even change it in main function
}
