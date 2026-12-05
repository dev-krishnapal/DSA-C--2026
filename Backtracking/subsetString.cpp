#include<iostream>
#include<vector>
#include<string>
using namespace std;

void printSubString(string str , string subString){
  if(str.size()==0){
    cout<<subString<<endl;
     return;
     }
    char ch = str[0];
  printSubString(str.substr(1,str.size()-1) , subString + ch);
  printSubString(str.substr(1,str.size()-1) , subString );

}

int main(){
  string str="abc";
  string subString = " " ; 
  printSubString(str , subString);
  return 0;
}
