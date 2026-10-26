#include <iostream>
using namespace std;
int main(){
  int num;
  int sumOfDigits=0;
  cout<<"Enter Number : ";
  cin>>num;
  while(num!=0){
    int temp = num%10;
    sumOfDigits+=temp;
    num=num/10;
  }
  cout<<sumOfDigits;
  return 0;
}