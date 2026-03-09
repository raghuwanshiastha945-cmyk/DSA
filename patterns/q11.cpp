#include<iostream>
using namespace std;



void print11(int n){
//     for (int i = 1; i <=n; i++)
//     {
//        for(int j = 1; j<=i;j++){
//         cout<<"*";
//        }
//         cout<<endl;
//     }
//     for (int i = n-1; i >=1; i--)
//     {
//        for(int j = 1; j<=i;j++){
//         cout<<"*";
//        }
//        cout<<endl;
//     }
// }

// 2nd method
for(int i = 1; i<2*n- 1; i++){// for no of rowa
    int start = i;
    if(i>n) start = 2*n- i;// for no of columns print star
    for(int j = 0; j<start;j++){
        cout<<"*";
    }
    cout<<endl;
}

} 
int main(){
    int n;
    cin>>n;
print11(n);
}
   
