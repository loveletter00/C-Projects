#include <iostream>
using namespace std;

// this will calculate pi using Leibniz's formula to solve for pi
// Leibniz's formula states that pi/4 = 1 - 1/3 + 1/5 - 1/7 + 1/9 - 1/11 + ...
// the more iterations you do, the closer you get to pi.

int n = 1;
double pi = 1.0;

int main()
    {
    for (int i=1; i<100000; i++)
        {
            n += 2;
            pi -= (1.0/n);
            
            n += 2;
            pi += (1.0/n);
        }
    n +=2;
    pi -= (1.0/n);

    cout << pi*4 << endl;
    return 0;
}
