#include <iostream>
#include <vector>
using namespace std;

int firstOccurance(vector<int>& arr , int target , int index){
  if(arr[index]== target) return index;
  if(index==arr.size()-1) return -1;
  return firstOccurance(arr , target , index+1);
}

int main(){
  vector<int> arr = {1,2,3,3,4};
  int target =1;
  int firstOccuranceIndex = firstOccurance(arr , target , 0);
  if(firstOccuranceIndex==-1){
    cout<<"Target Element is not in an array \n";
  }else{
    cout<<"Target element is Found at :"<<firstOccuranceIndex<<"\n";
  }
  return 0;

}