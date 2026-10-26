#include <iostream>
using namespace std;

void printFibonacci(int a , int b , int n){

  if(n==1){return;}
  cout<<b<<" ";
  int c = a+b;
  printFibonacci(b , c  , n-1);
  
}

int main(){
  int n=6;
  cout<<1<<" ";
  printFibonacci(1,1, n);
  cout<<endl;
  return 0;
}