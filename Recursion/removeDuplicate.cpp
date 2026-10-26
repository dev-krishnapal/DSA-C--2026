#include <iostream>
#include <string>
#include <vector>

using namespace std;
void removeDuplicate(string str ,string ans ,int i ,bool map[26] ){
    if(i==str.size()){
    cout<<ans;
    return;
    
  }
  char ch = str[i];
  int mapIndex = (int)(ch - 'a');
  if(map[mapIndex] == true){//duplicate Found
    removeDuplicate(str , ans ,i+1 , map );
  }else{
    map[mapIndex]=true;
    removeDuplicate(str , ans+ch ,i+1 , map );
  }

}



int main(){
  string str = "krishnapalsinghpanwar";
  bool map[26] = {false};
  string ans = "";
  removeDuplicate(str ,ans , 0 ,map );
}