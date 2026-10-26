#include <iostream>
using namespace std;
int main(){
  int binary = 10111;
  int num=0;
  int i=0;
  while(binary !=0){
    int temp = binary%2; 
    binary = binary/10;
    if(temp==1){
    num = num + pow(2,i);
  }
  i++;
}
  return 0;
}