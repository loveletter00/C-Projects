#include <iostream>
#include <iomanip>
using namespace std;

// this will calculate pi using Leibniz's formula to solve for pi
// Leibniz's formula states that pi/4 = 1 - 1/3 + 1/5 - 1/7 + 1/9 - 1/11 + ...
// the more iterations you do, the closer you get to pi.

int n = 1;
double pi = 1.0;

int main()
    {
    for (int i=1; i<1000000; i++)
        {
            n += 2;
            pi -= (1.0/n);
            
            n += 2;
            pi += (1.0/n);
        }
    n +=2;
    pi -= (1.0/n);

    cout << "Pi calculated: "<< setprecision(10) << pi*4 << endl;
    cout << "Actual Pi:     3.141592653" << endl;
    return 0;
}
