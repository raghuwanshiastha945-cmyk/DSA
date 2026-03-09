#include <iostream>
using namespace std;

int jumpsStair(int n)
{
    if (n < 0)
    {
        return 0;
    }
    if (n == 0)
    {
        return 1;
    }
    if (n == 1)
    {
        return 1;
    }
    return jumpsStair(n-1)+jumpsStair(n-2)+jumpsStair(n-3);
}

int main()
{
 cout<<"Enter the value of n"<<endl;
int n;
cin>>n;

cout<<"NUMBER OF JUMPS "<<jumpsStair(n)<<endl;
    return 0;
}