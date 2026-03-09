#include<iostream>
using namespace std;


void print14(int n){
int num = 1;
    for(int i = 0; i<n; i++){

        for(int j = 0; j<=i;j++){
            cout<<num<<" ";
            num = num+1;
        }
    cout<<endl;
   
    }
}



int main(){

int n;
cin>>n;
print14(n);
    return 0;
}