#include<iostream>
using namespace std;

int main(){
    cout<<"Enter the string  ";
    string s;
    cin>>s;
// pre compute
// when the lower case from a to z
// int hash[26] ={0};
// for(int i = 0;i<s.size(); i++){
//            hash[s[i]- 'a']++;
// }
// upper case inclues 256 character
int hash[256] ={0};
for(int i = 0;i<s.size(); i++){
           hash[s[i]]++;
}
cout<<"Enter the no of query";
    int q;
    cin>>q;
    while (q--)
    {
        char c;
        cin>>c;

        //fetch
// cout<<hash[c-'a'] <<endl;
cout<<hash[c] <<endl;
    }
    

    return 0;
}
