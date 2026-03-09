#include<iostream>
using namespace std;

int main(){
int num= 121;
int revnum= 0;
int random = num; 
while(random>0){
int l = random%10;
revnum = revnum*10+l;
random = random/10;

}
if(revnum=num)  cout<<"true";
else{
    cout<<"false";
}
    return 0;
}