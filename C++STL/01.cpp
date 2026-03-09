//#include<iostream> instead of writing this 
#include<bits/stdc++.h>// which cover all the libraries in this
using namespace std;


// void function which returns nothing 

void print(){
    cout<<"HELLO"<<endl;
}
// function which returns the value 
 int sum(int a , int b){
    
    return a+b;
 }

int main(){
    int x = 2;
    int y = 3;
print();
int s = sum(x,y);

cout<<s;
    return 0;
}