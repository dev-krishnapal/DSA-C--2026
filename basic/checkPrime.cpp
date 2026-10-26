#include <iostream>
using namespace std;
int main(){
  int num;
  bool isPrime = true;
  cout<<"Enter Number :";
  cin>>num;
  if (num>1){
for(int i=2;i<num;i++){
  if(num%i==0){
    cout<<num<<" is not a prime number."<<endl;
    isPrime = false;
    break;
  }
}
if(isPrime){
  cout<<num<<" is Prime Number"<<endl;
}
}else{
    cout<<"Enter Valid Number";
  }
  return 0;
}