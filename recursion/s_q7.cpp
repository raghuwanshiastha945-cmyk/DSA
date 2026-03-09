

// #include<iostream>
// using namespace std;

// void print(int i, int sum){
//     if (i<1)
//     {
//         cout<<sum;

//        return ;
//     }
// print(i-1,sum+i);
    
// }


// int main(){
//     cout<<"Enter a number"<<endl;
//     int n;
//     cin>>n;
//    print(n,0);// i will starts
//     return 0;
// }

//2nd method 


#include<iostream>
using namespace std;

int fact(int n){
    if (n==1)
    {
     return 1;
    }
    return n*fact(n-1);
    
}

int main(){
    cout<<"Enter a number"<<endl;
    int n;
    cin>>n;
   cout<<fact(n);// i will starts
    return 0;
}