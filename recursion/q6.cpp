// #include<bits/stdc++.h>
// using namespace std;

// int exp(int n){

// if(n==0)
// return 1;

// int result = 2*exp(n-1);
 
// return result;

// }

// int main(){
// int n;
// cin>>n;

//  cout<<exp(n);


//     return 0;

// }

// 2nd method 

#include<iostream>
using namespace std;


long long exp(int n){
    // fast exponentiation

    if(n==0){
        return 1;
    }
        long long chota_ans = exp(n/2);
        //even case
        if(n %2==0){
            return chota_ans*chota_ans;
        }
        // odd case
        else{
            return 2*chota_ans*chota_ans;
        
    }
}
int main(){

int n;
cin>>n;
cout<<exp(n);

    return 0;
}