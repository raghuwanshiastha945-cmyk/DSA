//  * * * * 
//  * * * *
//  * * * *
//  * * * *

#include<iostream>
using namespace std;
 
//  int main(){

// for(int i = 0;i<4;i++){
//     for(int j = 0; j<4; j++){
//         cout<<"*";
//     }
//     cout<<endl;
// }



// void print1(){
//     for(int i = 0;i<4;i++){
//     for(int j = 0; j<4; j++){
//         cout<<"*";
//     }
//     cout<<endl;
// }

// }
// int main(){
//     print1();// call the function
// }

//  taking input


void print1(int n){
    for(int i = 0;i<n;i++){
    for(int j = 0; j<n; j++){
        cout<<"*";
    }
    cout<<endl;
}

}
int main(){
    int n;
    cin>>n;
    print1(n);// call the function
}