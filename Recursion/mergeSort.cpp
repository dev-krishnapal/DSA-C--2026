#include <iostream>
#include <vector>
using namespace std;

void merge(vector<int>& arr , int si , int mid , int ei){
  int i= si;
  int j= mid+1;
  int k=0;
  // vector<int> tempArr(arr.size());  mistake no 1 
  vector<int> tempArr(ei - si + 1);
  // while(i<=mid||j<ei){              mistake no 2 
  while (i <= mid && j <= ei) {
    // if(arr[i]>arr[j]){              mistake no 3
    if (arr[i] <= arr[j]) { 
      tempArr[k]=arr[i];
      i++;
    }else{
      tempArr[k]=arr[j];
      j++;
    }
    k++;
  }
    while(j<=ei){
      tempArr[k]=arr[j];
      j++;
      k++;
    }
    while(i<=mid){
      tempArr[k]=arr[i];
      i++;
      k++;
    }

  // for(int i=si;i<ei;i++){         mistake no 4. major mistake 
  //   arr[i] = tempArr[i];
  // }

   for (int k = 0; k < tempArr.size(); k++) {
        arr[si + k] = tempArr[k];
    }

}

void mergeSort(vector<int>& arr , int si , int ei){
  if(si>=ei) return ;
  int mid = (si+ei)/2;
  mergeSort(arr , si , mid);
  mergeSort(arr , mid+1 , ei);
  merge(arr , si , mid , ei);
}



int main(){
  vector<int> arr = {6,3,7,5,3,4};
  int si =0;
  int ei =arr.size()-1;
  mergeSort(arr , si , ei);
  cout<<"Sorted Arr :\n";
  for(int i=0;i<arr.size();i++){
    cout<<arr[i]<<" ";
  }
  return 0;
}