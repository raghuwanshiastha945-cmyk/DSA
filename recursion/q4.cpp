#include<iostream>
using namespace std;

int fibo(int n){
    if(n==0 || n==1){
        return n;
    }
    return fibo(n-1)+fibo(n-2);// need to write fibo to call the function
    
}

int main(){
int n;
cin>>n;
cout <<fibo(n);

    return 0;
}
