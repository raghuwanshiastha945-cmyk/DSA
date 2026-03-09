#include<iostream>
using namespace std;

void spell(int n, string str[] ){
    if(n==0){
        return ;
    }
spell(n/10,str);
cout<<str[n%10]<<" ";
// int number= n%10;
// cout<<str[number] <<" ";
//     cout<<str[n%10]<<" ";
}

int main(){
int n;
cin>>n;
string str[10] = {"Zero", "One", "Two", "Three", "Four",
        "Five", "Six", "Seven", "Eight", "Nine"};
        spell(n, str);

    return 0;
}