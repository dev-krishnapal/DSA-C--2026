#include <iostream>
using namespace std;
int main(){
  int arr[] = {1,2,2,2,2,1,1,6,5,4,4,4,4,7,7,7,3,3,3,3,1,5};
  int max=-9999;
  int n = sizeof(arr)/sizeof(arr[0]);
  for(int i=0;i<n;i++){
    if(arr[i]>max){
      max=arr[i];
    }
  }
  int freqArr[max+1]={0,0,0,0,0,0,0,0};
  for(int i=0;i<n;i++){
    switch(arr[i]){
      case 0:freqArr[0]++;break;
      case 1:freqArr[1]++;break;
      case 2:freqArr[2]++;break;
      case 3:freqArr[3]++;break;
      case 4:freqArr[4]++;break;
      case 5:freqArr[5]++;break;
      case 6:freqArr[6]++;break;
      case 7:freqArr[7]++;break;
    }
  }
  for(int i=0;i<max;i++){
    cout<<freqArr[i];
  }
return 0;
}