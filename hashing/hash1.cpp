#include<iostream>
using namespace std;


int main(){
//     cout<<"enter the size of an array";
     int n ;
//   cin>>n;
  int arr[n];
  for(int i= 0; i<n; i++){
    cin>>arr[i];// taking input of an array
  }


// precompute

int hash[13]= {0};
for(int i = 0; i<n ;i++){
    hash[arr[i]] +=1;
}

cout<<"Enter the quary";
  int q;
  cin>>q;
  while (q--)
  {
  int num;
  cin>>num;
  // fetch
cout<<hash[num]<<endl;

  }
  
    return 0;
}