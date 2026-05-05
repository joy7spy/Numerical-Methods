#include<bits/stdc++.h>
using namespace std ;
double fun (double x) {
  return x*x*x - x*x - 1 ;
}
int main()
{
  double tol = 0.00001 ;
  int total_iter = 100 ;
  cout << "Enter any interval [a b] : " ;
  double a, b ; cin>>a>>b ;

  if(fun(a) * fun(b) >= 0) {
    cout << "Invalid interval." << endl ;
    return 0 ;
  }

  double c ;
  for (int i = 0 ; i < total_iter ; i++) {
    c = (a * fun(b) - b * fun(a)) / (fun(b) - fun(a)) ;
    if(fabs(fun(c)) < tol) {
      break ;
    }

    if(fun(a) * fun(c) < 0) 
      b = c ;
    else 
      a = c ;
  }

  cout << fixed << setprecision (4) ;
  cout << "The value of root approximate : " << c << endl ;

  return 0 ;
}