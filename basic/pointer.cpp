#include <iostream>
using namespace std;
int main(){
  int a=4;
  int* ptr=NULL;
  cout<<ptr<<" = "<< &a <<"\n";
  cout<<a<<" = "<< *ptr<<"\n";
}