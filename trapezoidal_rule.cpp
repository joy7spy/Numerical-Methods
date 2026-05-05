#include<bits/stdc++.h>
using namespace std ;
double fun (double x) {
  return 4*x - 3*x*x ;      // f(x)
}
int main()
{
  cout << "Enter a , b , n : " ;
  double a , b , n ; cin>>a>>b>>n ;
  double sum = fun (a) + fun (b) ;
  double h =  (b - a) / n ;

  for (int i = 1 ; i < n ; i++) {
    double fxi = (float) a + i * h ;
    cout << fun(fxi) << endl ;
    sum += fun(fxi) ;
  }

  double result =( sum * h) / 2 ;

  cout << fixed << setprecision(4) ;
  cout << "Integratin : " << result << endl ;

  return 0 ;
}