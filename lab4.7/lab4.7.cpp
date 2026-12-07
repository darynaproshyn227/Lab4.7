#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;
int main()
{
	double xp, xk, x, dx, eps, a = 0, R = 0, S = 0;
	int n = 0;
	cout << "xp = "; cin >> xp;
	cout << "xk = "; cin >> xk;
	cout << "dx = "; cin >> dx;
	cout << "eps = "; cin >> eps;
	cout << fixed;
	cout << "-------------------------------------------------" << endl;
	cout << "|" << setw(7) << "x" << " |"
		<< setw(10) << "atan(x)" << " |"
		<< setw(10) << "S" << " |"
		<< setw(5) << "n" << " |"
		<< endl;
	cout << "-------------------------------------------------" << endl;
	x = xp;
	while (x <= xk)
	{
		n = 0;
		a = -1 / x;
		S = acos(-1.0) / 2.0 + a;
		do {
			n++;
			R = -(2.0 * n - 1) / ((2.0 * n + 1) * x * x);
			a *= R;
			S += a;
		} while (fabs(a) >= eps);
		cout << "|" << setw(7) << setprecision(3) << x << " |"
			<< setw(10) << setprecision(6) << atan(x) << " |"
			<< setw(10) << setprecision(6) << S << " |"
			<< setw(5) << n << " |"
			<< endl;
		x += dx;
	}
	cout << "-------------------------------------------------" << endl;
	return 0;
}