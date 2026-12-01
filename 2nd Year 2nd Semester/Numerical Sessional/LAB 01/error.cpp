#include<iostream>
#include<math.h>
using namespace std;
#define PI 3.1415926

int main(){
    double n;
    cout << "Enter the approximation of pi: ";
    cin >> n;
    double abse, rel, perc;
    abse = abs(PI - n);
    rel = abse / PI;
    perc = rel * 100;
    cout << "The value of pi is: " << PI << endl;
    cout << "The absolute error is: " << fixed << abse << endl;
    cout << "The relative error is: " << fixed << rel << endl;
    cout << "The percentage error is: " << fixed << perc << "%" << endl;
    return 0;
}