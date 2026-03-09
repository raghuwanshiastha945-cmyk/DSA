#include<iostream>
using namespace std;



void print21(int n){
    int spaces = 2*n-2;
    for(int i = 1; i<=2*n-1;i++){
int start = i;
if(i>n) start = 2*n-i;
        //star 
for(int j = 1; j<=start; j++){
    cout<<"*";
}
        // space
        for(int j = 1;j<=spaces ; j++){
            cout<<" ";
        }

        // star
        for(int j = 1; j<=start; j++){
    cout<<"*";
}
cout<<endl;
if(i<n)
spaces = spaces-2;
else{
    spaces +=2;
}
    }
}

int main(){

int n;
cin>>n;
print21(n);

    return 0;
}