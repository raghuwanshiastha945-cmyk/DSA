#include<iostream>
using namespace std;

// i clears kitni baar hum print kr chuke hai  and n will tell us how many time we need to print
void print(int i ,int n){
    // base case
    if(i>n){
        return;
    }
    // first print then call it will print in accending order
    cout<<i<<endl;
print(i+1,n);// call the function again 
        

}
int main(){
    cout<<"Enter a number"<<endl;
    int n;
    cin>>n;
   print(1,n);// i starts from 1 and print astha n times
    return 0;
}