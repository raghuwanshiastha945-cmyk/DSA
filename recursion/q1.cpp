#include<iostream>
using namespace std;


// 5 4  3  2  1 
void print(int n ){
    if(n==0){// base case
    return;
    };
    cout<<n<<" ";// work
    print(n-1);//recursive call
}
int main(){
int n;
cin>>n;// taking input
print(n);
    return 0;
}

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
