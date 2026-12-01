#include <iostream>
#include <vector>
#include <iomanip>
using namespace std;

double f(double x, vector<double> c, int n)
{
    double result = c[0];

    for(int i = 1; i <= n; i++)
        result = result * x + c[i];

    return result;
}

int main()
{
    int n;
    cout << "Enter polynomial degree: ";
    cin >> n;

    vector<double> c(n + 1);

    cout << "Enter coefficients (highest power to constant): ";
    for(int i = 0; i <= n; i++)
        cin >> c[i];

    double a, b, eps;

    cout << "Enter initial interval (a and b): ";
    cin >> a >> b;

    cout << "Enter error tolerance: ";
    cin >> eps;

    if(f(a, c, n) * f(b, c, n) >= 0)
    {
        cout << "Invalid interval!" << endl;
        return 0;
    }

    double mid;

    while((b - a) / 2 > eps)
    {
        mid = (a + b) / 2;

        if(f(a, c, n) * f(mid, c, n) < 0)
            b = mid;
        else
            a = mid;
    }

    mid = (a + b) / 2;

    cout << fixed << "Root = " << mid << endl;

    return 0;
}