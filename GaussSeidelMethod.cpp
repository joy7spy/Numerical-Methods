#include <bits/stdc++.h>
using namespace std;

int main() {
    double a[3][4]; // augmented matrix
    double x = 0, y = 0, z = 0; // initial guesses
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
        // Update using latest values
        x = (a[0][3] - a[0][1]*y - a[0][2]*z) / a[0][0];
        y = (a[1][3] - a[1][0]*x - a[1][2]*z) / a[1][1];
        z = (a[2][3] - a[2][0]*x - a[2][1]*y) / a[2][2];

        cout << k << "\t" << x << "\t\t" << y << "\t\t" << z << endl;
    }

    cout << "\nApproximate Solution:\n";
    cout << "x = " << x << ", y = " << y << ", z = " << z << endl;

    return 0;
}