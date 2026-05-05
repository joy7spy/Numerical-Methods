#include<bits/stdc++.h>
using namespace std ;
double fun (double x) {
  return 4*x - 3*x*x ;
}
int main()
{
  cout << "Enter [a , b] , n : " ;
  double a , b  ;
  int n ;
  cin>>a>>b>>n ;

  if(n % 3 != 0) {
    cout << "Invalid n " << endl ;
    return 0 ;
  }

  double sum = fun(a) + fun (b) ;
  double h = (b-a) / n ;

  for (int i = 1 ; i < n ; i++) {
    double fxi = fun (a+ i * h) ;
    if(i % 3 == 0) 
      sum += 2 * fxi ;
    else 
      sum += 3 * fxi ;
  }

  double result = (sum * h * 3) / 8 ;

  cout << fixed << setprecision(4) ;
  cout << "Integratin : " << result << endl ;

  return 0 ;
}