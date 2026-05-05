#include <bits/stdc++.h>
using namespace std;

// Define f(x, y)
double f(double x, double y) {
    return x - y;   
}

int main() {
    double x0, y0, xn, h;
    int n;

    cout << "Enter x0, y0: ";
    cin >> x0 >> y0;

    cout << "Enter xn (target x): ";
    cin >> xn;

    cout << "Enter step size h: ";
    cin >> h;

    cout << "Enter number of Picard iterations: ";
    cin >> n;

    int steps = (xn - x0) / h;

    vector<double> y_prev(steps + 1, y0), y_new(steps + 1);

    // Picard iterations
    for (int k = 1; k <= n; k++) {
        for (int i = 1; i <= steps; i++) {
            double sum = 0;

            for (int j = 0; j < i; j++) {
                double xj = x0 + j * h;
                sum += f(xj, y_prev[j]);
            }

            y_new[i] = y0 + h * sum;
        }

        y_prev = y_new;

        cout << "Iteration " << k 
             << ": y(" << xn << ") = " 
             << y_prev[steps] << endl;
    }

    return 0;
}