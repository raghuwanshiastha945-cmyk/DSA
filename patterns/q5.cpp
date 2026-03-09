#include<iostream>
using namespace std;


void print4(){
    for(int i = 5;i>=1;i--){
        for(int j =1;j<=i ;j++){
            cout<<"*"; // we are printing j i is used for checking the condition
        }
        cout<<endl;
    }
}


int main(){
    
print4();

}