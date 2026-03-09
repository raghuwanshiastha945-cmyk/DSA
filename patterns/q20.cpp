#include <iostream>
using namespace std;

void print20(int n)
{
    int initialS = 0;
    for (int i = 0; i < n; i++)
    {

        // star
        for (int j = 1; j < n - i; j++)
        {
            cout << "*";
        }

        // spaces
        for (int j = 0; j < initialS; j++)
        {
            cout << " ";
        }

        // star
        for (int j = 1; j < n - i; j++)
        {
            cout << "*";
        }
        initialS += 2;
        cout << endl;
    }

    int initial = 2*n-2;// variable name should be diffrent from the prevoius one
    for (int i = 0; i < n; i++)
    {

        // star
        for (int j = 1; j <= i; j++)
        {
            cout << "*";
        }

        // spaces
        for (int j = 0; j < initial; j++)
        {
            cout << " ";
        }

        // star
        for (int j = 1; j <= i; j++)
        {
            cout << "*";
        }

        initial -= 2;
        cout << endl;
    }
}
int main()
{
    int n;
    cin >> n;
    print20(n);

    return 0;
}