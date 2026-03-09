#include<iostream>
using namespace std;


void print3(){
    for(int i = 1;i<=5;i++){
        for(int j =1;j<=i ;j++){
            cout<<j; // we are printing j i is used for checking the condition
        }
        cout<<endl;
    }
}


int main(){
    
print3();

}
