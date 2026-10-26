#include <iostream>
#include <vector>
using namespace std;

bool checkArr(vector<int>& arr , int index){
  if(index == arr.size()-1) return true;
  if(arr[index]>arr[index+1]) return false;
  return checkArr(arr , index+1);

}

int main(){
 vector<int> arr={1,2,3,4,5,6,7,8,9 };
  if(checkArr(arr , 0)){
    cout<<"Sorted \n";
  }else{
    cout<<"Unsorted \n";
  }
  return 0;
}