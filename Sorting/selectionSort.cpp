#include <iostream>
using namespace std;
void selectionSort(int arr[] , int n ){
  for (int i=0;i<n;i++){
    int k;
    int temp = 99999999;
    for(int j=i;j<n;j++){
      
      if(arr[j]<temp ){
        temp = arr[j];
        k=j;
      }
    }
    
    arr[k]=arr[i];
    arr[i] = temp;
  }
}
int main(){
  int arr[] = {12,11,0,3,6,7,8,1,2};
  int n = sizeof(arr)/sizeof(arr[0]);
  selectionSort(arr , n);
  for(int i=0;i<n;i++){
    cout<<arr[i]<<" "<<endl;
  }
  return 0;
}