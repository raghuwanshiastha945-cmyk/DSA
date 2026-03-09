#include <iostream>
using namespace std;

// arr[] → original array {1,2,3}
// n → size of array                               | | |
// index → tells which element we are deciding on {1,2,3}
// temp[] → stores current subset {1}, {2},{3}.....
// tempSize → number of elements in current subset 2^n

void subsets(int arr[], int n, int index, int temp[], int tempSize) {
    // base case
    if (index == n) { //we have processed all elements
        // Start printing a subset
        cout << "{ ";// we need to print inside the base case

        for (int i = 0; i < tempSize; i++) { // tempsize 2^n  
            cout << temp[i] << " ";// {1} {2} {3}
        }
        cout << "}" << endl;//Finish printing one subset and go back to previous recursive call
        return;
    }

    // Exclude current element                                               |
    subsets(arr, n, index + 1, temp, tempSize);//Move to the next element {1,2,3}
//Increase tempSize because we added one element

    // Include current element
    
    //Put current element into the subset
//Store it at the next free position in temp[]
    temp[tempSize] = arr[index];
    subsets(arr, n, index + 1, temp, tempSize + 1);
    //Move to the next element {1,2,3}//Increase tempSize because we added one element
}

int main() {
    int arr[] = {1, 2, 3};
    int n = 3;
    int temp[3];

    subsets(arr, n, 0, temp, 0);
    return 0;
}
