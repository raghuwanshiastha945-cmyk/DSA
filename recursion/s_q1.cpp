#include<iostream>
using namespace std;



void print(int i ,int n){
    // base case
    if(i>5){
        return;
    }
    cout<<"Astha"<<endl;
    print(i+1,n);// call the function again     
}
int main(){
    cout<<"Enter a number"<<endl;
    int n;
    cin>>n;
   print(1,n);
    return 0;
}