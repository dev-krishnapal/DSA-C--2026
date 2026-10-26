#include <iostream>
using namespace std;
int main(){
  int decimal = 8;
  int binary=0;
  int i=0;
 while(decimal!=0){
    if(decimal%2==0){
      binary=binary+0*pow(10 , i);
    }
    decimal = decimal/2;
    i++;
    cout<<decimal<<endl;
  }
  cout<<binary;
  return 0;
}