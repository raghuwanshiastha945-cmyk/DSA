#include <iostream>
using namespace std;

bool insorted(int arr[], int n, int index)
{
    if (index == n)
    {                // reached to the last element
        return true; // will return 1
    }
    //{1,2,3,4,5}
    if (arr[index] < arr[index - 1])
    {                 // if you are smaller than the previous then the shorted array is wrong
        return false; // will return 0
    }
    return insorted(arr, n, index + 1);
}

int main()
{
     int n;
    int arr[n];
    cin>>arr[n];
   
    // int arr[5] = {1, 3, 5, 6, 7};
    // int n = 5;
    cout << insorted(arr, n, 1);
    return 0;
}
