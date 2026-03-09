#include<iostream>
using namespace std;

// void print12(int n){
//     int start = 1;
//     for(int i = 0;i<n;i++){
//         if(i %2 == 0){// because count start from 0
// start = 1;
//         }
// else {
//     start = 0;
// }
// for(int j = 0; j<=i ;j++){
//     cout << start ;
//     start = 1- start;
// }
// cout<< endl;
//         }
//     }

// 2nd mwthod

void print12(int n){
    for(int i = 0;i<n;i++){
        for(int j= 0;j<=i; j++){
            int sum = i+j;
           if(sum %2 ==0){
            cout<<1;
           }
            else{
                cout<<0;
            }
            
           }
           cout<<endl;
        }
    
}


int main(){

int n ;
cin>>n;
print12(n);


    return 0;
}