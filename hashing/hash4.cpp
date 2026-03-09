#include<bits/stdc++.h>
using namespace std;

int main(){

cout<< "Enter string ";
    string str;
    cin>>str;



// precompute
 map<char,int>mpp;
 for(int i=0;i<str.size();i++){
 mpp[str[i]]++;
 }

int q;
cin>>q;

while(q--){
 char ch;// because query is in character not in integer
    cin>> ch;
    // fetch
cout<<mpp[ch]<<endl; // so we need to take in character 
}
    return 0;
}

