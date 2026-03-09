#include<iostream>
using namespace std;

void print6(){
    for(int i = 1;i<9;i++){// count the no of rows
         cout<<endl;
if(i %2 != 0){
    for(int j = 0; j<i+2; j++){
        
        cout<<"*";
        
    }
    // cout<<endl;
}
    }
}


int main(){
print6();

    return 0;
}