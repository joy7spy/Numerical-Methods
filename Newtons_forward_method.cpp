#include<iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter number of data points: ";
    cin >> n;

    double x[n], y[n][n];

    cout << "Enter x and y values:\n";
    for(int i = 0; i < n; i++) {
        cin >> x[i] >> y[i][0];
    }

    // Forward difference table
    for(int j = 1; j < n; j++) {
        for(int i = 0; i < n-j; i++) {
            y[i][j] = y[i+1][j-1] - y[i][j-1];
        }
    }

    double h = x[1] - x[0];

    // Using first few terms
    double result = (y[0][1] 
                   - y[0][2]/2 
                   + y[0][3]/3) / h;

    cout << "First derivative ≈ " << result << endl;

    return 0;
}