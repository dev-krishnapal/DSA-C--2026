#include <iostream>
using namespace std;
int main(){
  int n;
  cout<<"Enter side :";
  cin>>n;
  for(int i=0;i<n;i++){
    int j ;
    for( j=0;j<n-i-1;j++){
      cout<<"  ";
    }
    for(int k=j;k<n;k++){
      cout<<"* ";
    }
    cout<<endl;
  }
  return 0;
}