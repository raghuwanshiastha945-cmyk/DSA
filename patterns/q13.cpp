#include <iostream>
using namespace std;

void print13(int n)
{
    int space = 2*(n-1);
    for (int i = 0; i < n; i++)
    {
        //  print numbers
        for (int j = 1; j <=i; j++)
        {
            cout << j;
        }
        // print space
        for (int j = 0; j < space; j++)
        {
            cout << " ";
        }
        // print numbers
        for (int j = i; j >=1; j--)
        {
            cout << j;
        }
        cout<<endl;
space = space-2;
    }
}

int main()
{
    int n;
    cin>>n;
    print13(n);

    return 0;
}