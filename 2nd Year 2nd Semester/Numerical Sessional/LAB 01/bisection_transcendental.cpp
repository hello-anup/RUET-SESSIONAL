#include <iostream>
#include <math.h>
using namespace std;

double f(double x, int choice)
{
    switch(choice)
    {
        case 1: return sin(x);
        case 2: return cos(x);
        case 3: return log(x);
        case 4: return exp(x);
    }
    return 0;
}

int main()
{
    int choice;
    double a, b, eps, mid;

    cout << "1. sin(x)\n";
    cout << "2. cos(x)\n";
    cout << "3. ln(x)\n";
    cout << "4. e^x\n";
    cout << "Select function: ";
    cin >> choice;

    cout << "Enter interval (a and b): ";
    cin >> a >> b;

    cout << "Enter error tolerance: ";
    cin >> eps;

    if(f(a, choice) * f(b, choice) >= 0)
    {
        cout << "Invalid interval!" << endl;
        return 0;
    }

    while((b - a) / 2 > eps)
    {
        mid = (a + b) / 2;

        if(f(a, choice) * f(mid, choice) < 0)
            b = mid;
        else
            a = mid;
    }

    mid = (a + b) / 2;

    cout << fixed << "Root = " << mid << endl;

    return 0;
}