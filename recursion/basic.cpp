#include<iostream>
using namespace std;

void print(int n){
    //base case
    if(n==0){
        print(n-1);//
        return;
    }

    cout<<n<<endl;// work
    // print(n-1);// recursive case -> where function call itself again and again 

}

int main(){
int n;
cin>>n;// take input
print(n);// call function

    return 0;
}