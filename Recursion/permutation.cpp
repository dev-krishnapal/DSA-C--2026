#include<iostream>
#include<string>
#include<vector>
using namespace std;

void printPermutation(string str , string subStr){

  int n = str.size();
  if(n==0){
    cout<<subStr<<endl;
    return;
  }
  for(int i=0;i<n;i++){
    char ch = str[i];
    printPermutation(str.substr(0,i)+str.substr(i+1 , n-i-1) , subStr+ch);
  }

}

int main(){
  string str="abc";
  string subStr = "";
  printPermutation(str , subStr);
  return 0;
}