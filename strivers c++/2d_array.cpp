#include <iostream>
using namespace std;

int main()
{

    // int arr[3][2] ={{1,2}, {3,4},{4,5}};

    // for(int i = 0;i<2;i++){
    //     for(int j = 0; j<3;j++){
    //         cout<<arr[i][j];
    //     }
    //     cout<<"\n";
    // }

    // taking an input

    int r;
    cout << "Enter no of rows"<<endl;
    cin>>r;

    int c;
    cout << "Enter no of column"<<endl;
    cin>>c;
    int arr[r][c];
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            cin >> arr[i][j];
        }
       
    }
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            cout << arr[i][j];
        }
      cout<<"\n";
    }
    return 0;
}