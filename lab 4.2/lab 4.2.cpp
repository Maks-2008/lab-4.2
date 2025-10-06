#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;
int main()
{
	double x, xp, xk, dx, y, B, A;

	cout << "xp = "; cin >> xp;
	cout << "xk = "; cin >> xk;
	cout << "dx = "; cin >> dx;	
	cout << fixed;
	cout << "--------------------------------------" << endl;
	cout << "|" << setw(7) << "x" << " |"
		<< setw(15) << "y" << " |" << endl;
	cout << "--------------------------------------" << endl;
	x = xp;
		while (x <= xk)
		{
			A = 2.0 / x + fabs(x);
			if (x < 0)
				B = (1 + 4 * pow( x, 2));
			else
				if (x >= 2)
					B = (5 * sin(pow(x, 2) + 1));
				else
					B = (pow(exp(x) + fabs(x), 2));
			y = A + B;
					
			cout << "|" << setw(7) << setprecision(2) << x
					<< " |" << setw(15) << setprecision(5) << y
					<< " |" << endl;
			x += dx;
		}

		cout << "--------------------------------------" << endl;

		return 0;
}





