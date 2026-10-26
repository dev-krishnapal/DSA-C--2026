#include <iostream>
using namespace std;
int main(){
  int arr[4,4]={{1,2,3,4}, 
                {5,6,7,8} , 
                {9,10,11,12},
                {13,14,15,16}};
  int cols=sizeof(arr)/sizeof(arr[0]);
  int rows = sizeof(arr)/sizeof(arr[0][0]);
  int startRowIndex=0;
  int startColIndex=0;
  int endRowIndex=rows;
  int endColIndex = cols;

  
do{
  for(int i=0;i<m;i++){
    cout<<arr[0][i];
  }
  m--;
  for(int i=1li<n;i++){
    cout<<arr[m][i];
  }
  n--;
  for(int i=m-1;i>0;i--){
    cout<<arr[m][i]
  }

}while(n!=rows/2||m!=cols/2);

  return 0;
}