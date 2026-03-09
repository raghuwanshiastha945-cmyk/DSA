#include<bits/stdc++.h>
using namespace std;


void selection_sort(int arr[], int n){

for(int i = 0; i<=n-2;i++){// we went to the n-2 element because last element is already sorted
    int min = i;//Assume current index i has the minimum element
    for(int j = i; j<=n-1;j++){ // We must search for the smallest element in the remaining n-1 unsorted part of the array. becasue 1 element we have already fixed
        if(arr[j]<arr[min]){ 
            min = j;
        }
    }
    int temp = arr[min];
    arr[min]  = arr[i];
    arr[i] = temp;
}

}


int main(){
cout<<"enter the size of an array";
int n;
cin>>n;

int arr[n];
for(int i = 0; i<n;i++)
    cin>>arr[i];
    selection_sort(arr, n);

    // it is use for printing the sorted array
for(int i = 0;i<n; i++){
 cout<<arr[i]<< " ";

   
}

    return 0;
}