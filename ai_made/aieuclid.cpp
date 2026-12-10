
#include <iostream>
using namespace std;

// Extended Euclidean Algorithm
int extendedGCD(int a, int b, int &x, int &y)
{
    // Base case
    if (b == 0)
    {
        x = 1;
        y = 0;
        return a;
    }

    int x1, y1;

    int gcd = extendedGCD(b, a % b, x1, y1);

    // Calculate Bezout coefficients
    x = y1;
    y = x1 - (a / b) * y1;

    return gcd;
}

int main()
{
    int a, b;
    int x, y;

    cin >> a >> b;

    int gcd = extendedGCD(a, b, x, y);

    cout << "GCD: " << gcd << endl;
    cout << "Equation solution: " << x << "a, " << y << "b" << endl;
/*
    cout << "Bezout identity: "
         << a << "(" << x << ") + "
         << b << "(" << y << ") = "
         << gcd << endl;
*/

    return 0;
}

