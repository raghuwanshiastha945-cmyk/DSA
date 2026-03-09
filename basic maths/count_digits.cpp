#include<iostream>
#include <cmath>
using namespace std;

// int count(int n){
// int count = 0;
//     while(n>0){

// n = n/10;
// count = count +1;
//     }
//     return count;
// }


// int main(){
// int n;
// cin>>n;
// int result  = count(n);// store the count using hte another variable


// cout<<result;


//     return 0;
// }

//another method

int main() {
    int n;
    cin >> n;

    int digits = floor(log10(n)) + 1;
    cout << digits;

    return 0;
}