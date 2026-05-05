#include<bits/stdc++.h>
using namespace std ;

double fun (double x) {
  return x * x * x - x*x - 1 ;
}
int main()
{
  int total_iter = 100 ;
  double tol = 0.00001 ;
  cout << "Enter interval (a b) : " ;
  double a , b ; cin>>a>>b ;

  if( (fun(a) * fun(b) ) >= 0) {
      cout << "Invalid Interval." << endl ;
      return 0 ;
  }

  double mid = (a+b) / 2 ;
  for (int i = 0 ; i < total_iter ; i++) {
    mid = (a+b) / 2 ;
    if( fabs(fun(mid)) < tol) {
      break ;
    }

    if(fun(a) * fun(mid) < 0) 
      b = mid ;
    else 
      a = mid ;
  }

  cout << fixed << setprecision(4) ;
  cout << "The value of root approximate : " << mid << endl ;

  return 0 ;
}