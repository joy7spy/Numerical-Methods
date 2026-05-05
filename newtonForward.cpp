#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int n;
    cout << "Enter number of data points: ";
    cin >> n;

    double x[20], y[20][20];

    cout << "Enter x values:\n";
    for (int i = 0; i < n; i++) cin >> x[i];

    cout << "Enter y values:\n";
    for (int i = 0; i < n; i++) {
        cin >> y[i][0];
    }

    // Build forward difference table
    for (int j = 1; j < n; j++)
        for (int i = 0; i < n - j; i++)
            y[i][j] = y[i+1][j-1] - y[i][j-1];

    // Print difference table
    cout << "\n--- Forward Difference Table ---\n";
    cout << setw(8) << "x" << setw(10) << "y";
    for (int j = 1; j < n; j++)
        cout << setw(10) << "D^" << j;
    cout << endl;

    for (int i = 0; i < n; i++) {
        cout << setw(8) << x[i];
        for (int j = 0; j < n - i; j++)
            cout << setw(10) << fixed << setprecision(4) << y[i][j];
        cout << endl;
    }

    // Interpolation
    double xp;
    cout << "\nEnter x to interpolate: ";
    cin >> xp;

    double h = x[1] - x[0];
    double s = (xp - x[0]) / h;

    double result = y[0][0];
    double u = 1.0;

    for (int k = 1; k < n; k++) {
        u *= (s - (k - 1)) / k;
        result += u * y[0][k];
    }

    cout << "\nInterpolated value at x = " << xp << " is y = " << fixed << setprecision(6) << result << endl;

    return 0;
}