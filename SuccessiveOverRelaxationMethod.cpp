#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

#define TOL 0.0001
#define ITER 100

int main() {
    double a[3][3], b[3], x[3];
    double w;  // relaxation factor

    cout << "Enter coefficients of equation 1 (a11 a12 a13 b1): ";
    cin >> a[0][0] >> a[0][1] >> a[0][2] >> b[0];

    cout << "Enter coefficients of equation 2 (a21 a22 a23 b2): ";
    cin >> a[1][0] >> a[1][1] >> a[1][2] >> b[1];

    cout << "Enter coefficients of equation 3 (a31 a32 a33 b3): ";
    cin >> a[2][0] >> a[2][1] >> a[2][2] >> b[2];

    cout << "Enter relaxation factor w (0 < w < 2): ";
    cin >> w;

    // Initial guess
    x[0] = x[1] = x[2] = 0.0;

    cout << "\n--- SOR Method (w = " << w << ") ---\n";
    cout << setw(6)  << "Iter"
         << setw(14) << "x1"
         << setw(14) << "x2"
         << setw(14) << "x3"
         << endl;
    cout << string(48, '-') << endl;

    for (int it = 1; it <= ITER; it++) {

        double old0 = x[0], old1 = x[1], old2 = x[2];

        // SOR formula: x_new = (1-w)*x_old + w * Gauss-Seidel value
        double gs0 = (b[0] - a[0][1]*x[1] - a[0][2]*x[2]) / a[0][0];
        x[0] = (1 - w) * old0 + w * gs0;

        double gs1 = (b[1] - a[1][0]*x[0] - a[1][2]*x[2]) / a[1][1];
        x[1] = (1 - w) * old1 + w * gs1;

        double gs2 = (b[2] - a[2][0]*x[0] - a[2][1]*x[1]) / a[2][2];
        x[2] = (1 - w) * old2 + w * gs2;

        // Print iteration
        cout << setw(6)  << it
             << setw(14) << fixed << setprecision(6) << x[0]
             << setw(14) << x[1]
             << setw(14) << x[2]
             << endl;

        // Check convergence
        double e1 = fabs(x[0] - old0);
        double e2 = fabs(x[1] - old1);
        double e3 = fabs(x[2] - old2);

        if (e1 < TOL && e2 < TOL && e3 < TOL) {
            cout << "\nConverged after " << it << " iterations.\n";
            break;
        }
    }

    cout << "\n--- Solution ---\n";
    cout << "x1 = " << fixed << setprecision(6) << x[0] << endl;
    cout << "x2 = " << fixed << setprecision(6) << x[1] << endl;
    cout << "x3 = " << fixed << setprecision(6) << x[2] << endl;

    return 0;
}