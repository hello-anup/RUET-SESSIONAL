#include <iostream>
#include <math.h>
using namespace std;

int main()
{
    int n;
    double sum, Ea;

    cout << "Enter decimal places: ";
    cin >> n;

    sum = sqrt(3) + sqrt(5) + sqrt(7);

    Ea = 3 * (0.5 * pow(10, -n));

    cout << fixed << "Sum = " << sum << endl;
    cout << "Maximum Absolute Error = " << Ea << endl;
    cout << "Maximum Relative Error = " << Ea / sum << endl;

    return 0;
}