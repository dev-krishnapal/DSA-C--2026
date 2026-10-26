#include <iostream>
using namespace std;
int main(){
  int size=100;
  int *arr = new int[size];
  int k=0;
  for(int i=0;i<size;i++){
    arr[i]=k;
    k++;
  }
  for(int i=0;i<size;i++){
    cout<<arr[i];
  }
  return 0;
}