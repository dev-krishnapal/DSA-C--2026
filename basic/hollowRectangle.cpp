#include <iostream>
using namespace std;
int main(){
  int length , breath;
  cout<<"Enter length :";
  cin>>length;
  cout<<"Enter breath";
  cin>>breath;
  for(int i=0;i<length;i++){
    for(int j=0;j<breath;j++){
      if(i==0||j==0||i==length-1||j==breath-1){
        cout<<"* ";
      }else{
        cout<<"  ";    //REmember to place space 
      }
    }
    cout<<endl;
  }
  return 0;
}
