#include <iostream>
using namespace std;

void binaryString(int n , string lastPlace , string ans){
  if(n==0){
    cout<<ans<<endl;
    return;
  }
  
  if(lastPlace == "0"){
    binaryString(n-1 ,"0" , ans + "0" );
    binaryString(n-1 ,"1" , ans + "1" );
  }else{
    binaryString(n-1 ,"0" , ans + "0" );
  }
}

int main(){
  int n=4;
  string ans="";
  binaryString(n , "0" , ans);
  return 0;
}