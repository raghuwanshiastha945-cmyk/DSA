#include <bits/stdc++.h>
using namespace std;

void bubble_sort(int a[], int n) // create a function
{

    for (int i = n - 1; i >= 0; i--) // starts checking from the last element
    {
        int didSwap = 0;
        for (int j = 0; j <= i - 1; j++) // comparing the each element with the near one we will use this array which strats from 0 and goes till the last second element because if we went to the last element thn at the last place we have nothing to compare that element so it will give run time error
        {
            
            if (a[j] > a[j + 1]) // we will check if the previous element is greater than the recent one then we will swap them
            {
                // swap
                int temp = a[j + 1];
                a[j + 1] = a[j];
                a[j] = temp;
                int didSwap = 1;
            }
        }
        if (didSwap == 0){
            break;
    }
    cout<<"runs\n";
    }
}

int main()
{
    cout << "Enter the size of an array";
    int n;
    cin >> n;
    int a[n];
    // take the input of an array
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    bubble_sort(a, n); // call the function

    //  print the sorted array
    for (int i = 0; i < n; i++)
    {
        cout << a[i] << " ";
    }

    return 0;
}