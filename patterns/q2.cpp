#include<iostream>
using namespace std;

// void print2(){
//     for (int i = 1; i <=5; i++)
//     {
//        for(int j = 1; j<=i;j++){
//         cout<<"*";
//        }
//        cout<<endl;
//     }
    
// }
// int main(){

//     print2();

//     return 0;
// }


//taking input
void print2(int n){
    for (int i = 1; i <=n; i++)
    {
       for(int j = 1; j<=i;j++){
        cout<<"*";
       }
       cout<<endl;
    }
    
}
int main(){
int n;
cin>>n;
    print2(n);
}