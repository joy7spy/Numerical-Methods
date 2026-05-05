#include<bits/stdc++.h>
using namespace std ;
int main()
{
  cout << "Enter the number of points : ";
  int n ; cin>>n ;
  cout << "Enter point (x y) : " ;
  double sumX = 0 , sumY = 0 , sumX2 = 0 , sumXY = 0 ;
  for (int i = 0 ; i < n ; i++) {
    double x , y ; cin>>x>>y ;
    sumX += x ; 
    sumY += y ;
    sumX2 += (x * x) ;
    sumXY += (x * y) ;
  }

  double da = (sumY * sumX2) - (sumX * sumXY) ;
  double db = (n * sumXY) - (sumX * sumY) ;
  double d = (n * sumX2) - (sumX * sumX) ;

  double a = da / d ;
  double b = db / d ;

  cout << fixed << setprecision(4) ;
  cout << "The straight line function : y = " << a << " + " << b << "x" << endl ; 
  return 0 ;
}