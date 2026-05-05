#include <bits/stdc++.h>
using namespace std;

int main() {
    double a[3][4]; // augmented matrix
    double x = 0, y = 0, z = 0;     // old values
    double x1, y1, z1;              // new values
    int iterations;

    cout << "Enter augmented matrix (3x4):\n";
    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 4; j++) {
            cin >> a[i][j];
        }
    }

    cout << "Enter number of iterations: ";
    cin >> iterations;

    cout << "\nIter\tx\t\ty\t\tz\n";

    for(int k = 1; k <= iterations; k++) {
        // Compute new values using OLD values
        x1 = (a[0][3] - a[0][1]*y - a[0][2]*z) / a[0][0];
        y1 = (a[1][3] - a[1][0]*x - a[1][2]*z) / a[1][1];
        z1 = (a[2][3] - a[2][0]*x - a[2][1]*y) / a[2][2];

        cout << k << "\t" << x1 << "\t\t" << y1 << "\t\t" << z1 << endl;

        // Update values for next iteration
        x = x1;
        y = y1;
        z = z1;
    }

    cout << "\nApproximate Solution:\n";
    cout << "x = " << x << ", y = " << y << ", z = " << z << endl;

    return 0;
}