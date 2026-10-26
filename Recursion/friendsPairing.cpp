#include <iostream>
using namespace std;

int friendsPair(int n){
  if(n==0) return 1;
  int pair = friendsPair(n-1)+(n-1)*friendsPair(n-2);
  return pair;

}

int main(){
  int n=3;
  cout<<"Total Pair : "<<friendsPair(n);
  return 0;
}