#include <iostream>
using namespace std;

int fact(int n)
{

    if (n ==0)
    {
        return 1;
    }
    //     int result= n* fact(n - 1);
    // return result;
    return n* fact(n - 1);
}
int main()
{
    int n;
    cin >> n;
   
    cout << fact(n);
    return 0;
}