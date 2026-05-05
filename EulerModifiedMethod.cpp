#include <bits/stdc++.h>
using namespace std;

// Define f(x, y)
double f(double x, double y) {
    return x + y;   // Example function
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
        // Predictor (Euler)
        double y_pred = y + h * f(x, y);

        // Corrector (average slope)
        y = y + (h / 2.0) * (f(x, y) + f(x + h, y_pred));

        x = x + h;

        cout << i << "\t" << x << "\t\t" << y << endl;
    }

    cout << "\nApproximate value at x = " << xn << " is y = " << y << endl;

    return 0;
}