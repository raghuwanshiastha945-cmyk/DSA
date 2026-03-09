#include<iostream>
using namespace std;


// “arrays are always passed by reference implicitly because array name decays to pointer”
// the function does NOT get a copy of the whole array.

// Instead,
//  it only receives the address of the first element of the array.
void doSomething(int arr[],int n){
    arr[0] += 100;
    cout<<arr[0]<<endl;
}
int main(){

int arr[5] = {1,2,3,4,5};
doSomething(arr,5);

cout<<arr[0];
    return 0;
}
