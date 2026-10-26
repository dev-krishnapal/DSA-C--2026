#include <iostream>
using namespace std;
int main(){
  int side;
  cout<<"Enter side size : ";
  cin>>side;
  for(int i=0;i<side;i++){
     for(int i=0;i<side;i++){
       cout<<"* ";
     }
    cout<<endl;
  }
  return 0;
}