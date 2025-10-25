// Lab 5_1
#include <iostream>
#include <cmath>
using namespace std;
double f(const double a, const double b, const double c); // прототип
int main()
{
	double s, t; 
		cout << "s = "; cin >> s;
	cout << "t = "; cin >> t;
	double c = (f(1, pow(t, 2), s) + f(t,pow(s,2), 1)) / (1 + f(1, t * s, 1) * f(1, t * s, 1));
	cout << "c = " << c << endl;
	return 0;
}
double f(const double a , const double b , const double c ) // визначення
{
    return pow(sin(a + b + c), 2) * a * b * c / (a * a + b * b + c * c);
}