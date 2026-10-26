#include <iostream>
#include <vector>
using namespace std;
int wayOfStyling( int n ){
  if(n==1) return 1;
  if(n==0) return 1;
  int ways = wayOfStyling(n-1)+wayOfStyling(n-2);
  return ways;
}

int main(){
  int n;
  cout<<"Enter Width of Floor :\n";
  cin>>n;
  cout<<wayOfStyling(n);
  return 0;
}