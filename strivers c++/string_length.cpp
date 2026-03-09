#include<iostream>
using namespace std;

int main(){

string s = "Astha";
int len = s.size();
// assign character with colon
s[len - 2] = 'z';// change the last second index letter
cout<< s[len -1];

    return 0;
}