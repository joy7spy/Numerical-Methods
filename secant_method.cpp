#include<bits/stdc++.h>
using namespace std ;
double fun (double x) {
  return x*x*x - x*x - 1 ;
}
int main()
{
  double tol = 0.00001 ;
  int total_iter = 100 ;
  cout << "Enter inital interval : " ;
  double x0 , x1 ; cin>>x0 >> x1 ;

  double x2 ;
  for (int i = 0  ; i < total_iter ; i++) {
    x2 = x1 - (    (  fun(x1)* (x1 - x0)  )/ (fun(x1) - fun(x0) )   ) ;

    if(fabs(x2 - x1) < tol) 
      break ;
    
    x0 = x1 ;
    x1 = x2 ;
  }

  cout << fixed << setprecision(4) ;
  cout << "The value of root approximate : " << x2 << endl ;

  return 0 ;
}