// #include<iostream>
// using namespace std;

// // i clears kitni baar hum print kr chuke hai  and n will tell us how many time we need to print
// void print(int i ,int n){
//     // base case
//     if(i>n){
//         return;
//     }
//     //print in deccending order
// print(i+1,n);// call the function again 
//       cout<<i<<endl; // print after calling  

// }
// int main(){
//     cout<<"Enter a number"<<endl;
//     int n;
//     cin>>n;
//    print(1,n);// i starts from 1 and print astha n times
//     return 0;
// }

// 2nd method

#include<iostream>
using namespace std;

// i clears kitni baar hum print kr chuke hai  and n will tell us how many time we need to print
void print(int i ,int n){
    // base case
    if(i<1){
        return;
    }
    //print in deccending order
print(i-1,n);// call the function again 
      cout<<i<<endl; // print after calling  

}
int main(){
    cout<<"Enter a number"<<endl;
    int n;
    cin>>n;
   print(n,n);// i will starts from n
    return 0;
}