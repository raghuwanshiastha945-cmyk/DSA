#include<iostream>
using namespace std;



void print23(int n){

for(int i= 0; i<2*n-1; i++){// to get row which is 7
for(int j = 0; j<2*n-1; j++){

    // distance of the element count will be like this
    int top = i;
    int left = j;
    int  right = (2*n - 2) - j;
    int  bottom = (2*n - 2) - i;
cout<<(n - min(min(top, bottom), min(left, right)));// minimal distance
}
cout<<endl;
}

}
int main(){
int n;
cin>>n;
print23(n);

    return 0;

}
