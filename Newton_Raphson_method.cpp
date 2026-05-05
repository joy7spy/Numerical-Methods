#include<bits/stdc++.h>
using namespace std ;
double fun (double x) {
  return x*x*x - x*x - 1 ;
}
double funprime (double x) {
  return 3*x*x - 2*x ;
}
int main()
{
  int total_iter = 100 ;
  double tol = 0.0001 ;
  cout << "Enter initial guess : " ;
  double x0 ; cin>>x0 ;

  for (int i = 0 ; i < total_iter ; i++) {
    double x1 = x0 - (fun(x0) / funprime(x0)) ;

    if(fabs(fun(x1)) < tol) {
      break ;
    }

    x0 = x1 ;
  }

  cout << fixed << setprecision (4) ;
  cout << "The value of root approximate : " << x0 << endl ;
  
  return 0 ;
}