#include <bits/stdc++.h>
using namespace std;

// Define f(x, y)
double f(double x, double y) {
    return x + y;   // Example: dy/dx = x + y
}

int main() {
    double x0, y0, xn, h;

    cout << "Enter x0 and y0: ";
    cin >> x0 >> y0;

    cout << "Enter xn (target x): ";
    cin >> xn;

    cout << "Enter step size h: ";
    cin >> h;

    double x = x0;
    double y = y0;

    int steps = (xn - x0) / h;

    cout << "\nStep\tx\t\ty\n";
    cout << "0\t" << x << "\t\t" << y << endl;

    for (int i = 1; i <= steps; i++) {
        double k1 = f(x, y);
        double k2 = f(x + h/2.0, y + (h/2.0)*k1);
        double k3 = f(x + h/2.0, y + (h/2.0)*k2);
        double k4 = f(x + h, y + h*k3);

        y = y + (h/6.0) * (k1 + 2*k2 + 2*k3 + k4);
        x = x + h;

        cout << i << "\t" << x << "\t\t" << y << endl;
    }

    cout << "\nApproximate value at x = " << xn << " is y = " << y << endl;

    return 0;
}