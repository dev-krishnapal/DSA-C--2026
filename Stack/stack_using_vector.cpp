#include <iostream>
#include <vector>
using namespace std;
void push(vector<int>& stack , int n){
  stack.push_back(n);
}
void pop(vector<int>& stack){
 stack.pop_back();
}

void top(vector<int>& stack){
  cout<<"Top : " <<  stack[stack.size()-1]<<"\n";
  for (int i = 0; i < stack.size(); ++i) {
        cout << stack[i] << " ";
    }
    cout << "\n";

}

int main(){
  vector<int> stack = {};
  push(stack  , 1);
  push(stack ,2);
  push(stack  , 3);
  top(stack );
  pop(stack );
  top(stack );
  return 0;
}