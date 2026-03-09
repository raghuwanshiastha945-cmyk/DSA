#include<iostream>
using namespace std;

int main(){
int n = 153;

int l;
int sum = 0;
while(n >0){
    l = n%10;
sum = sum +(l*l*l) ;
n = n/10;
}
cout<< sum;

    return 0;
}