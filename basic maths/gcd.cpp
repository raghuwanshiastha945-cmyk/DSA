#include <iostream>
using namespace std;

// time complexity is O(log  min(a,b))
// because there is the division in terms of i
int main()
{

    int a;
    cin >> a;
    int b;
    cin >> b;

    while (a > 0 && b > 0)
    {

        if (a > b)
        {
           a=  a % b;
        }
        else
        {
          b=  b % a;
        }
        
    }
if (a == 0)
        {
            cout << b;
        }
        else
        {
            cout << a;
        }
    return 0;
}


// #include <iostream>
// using namespace std;

// // Time Complexity: O(log(min(a, b)))
// int main() {
//     int a, b;
//     cin >> a >> b;

//     while (b != 0) {
//         int r = a % b;
//         a = b;
//         b = r;
//     }

//     cout << a;  // a is GCD
//     return 0;
// }
