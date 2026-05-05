#include<iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter number of points: ";
    cin >> n;

    double x[n], y[n];

    cout << "Enter x and y values:\n";
    for(int i = 0; i < n; i++) {
        cin >> x[i] >> y[i];
    }

    int i;
    cout << "Enter index to find derivative (1 to n-2): ";
    cin >> i;

    double h = x[1] - x[0];

    double result = (y[i+1] - y[i-1]) / (2*h);

    cout << "First derivative ≈ " << result << endl;

    return 0;
}