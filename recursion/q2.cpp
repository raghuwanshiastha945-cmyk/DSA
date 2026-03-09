#include<iostream>
using namespace std;


// 1  2   3  4  5 
void print(int n ){
    if(n==0){// base case
    return;
    };
    print(n-1);//recursive call
    cout<<n<<" ";// work
    
}
int main(){
int n;
cin>>n;// taking input
print(n);
    return 0;
}
