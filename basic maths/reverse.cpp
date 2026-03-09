#include<iostream>
using namespace std;

int reverse(int n){
    int l; int rev = 0;
while(n>0){
 l = n%10;
 rev = rev*10+l;
 n = n/10;
}
return rev;

}

int main(){
int n;
cin>>n;
int result  = reverse(n);
cout<<result;

    return 0;
}