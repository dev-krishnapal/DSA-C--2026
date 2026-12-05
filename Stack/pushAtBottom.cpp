#include <iostream>
#include <stack>
using namespace std;
void pushAtBottom(stack<int>& s , int num){
  if(s.empty()) {
    s.push(num);
    return;
  };
  int top = s.top();
  s.pop();
  pushAtBottom(s,4);
  s.push(top);
}

int main(){
  stack<int> s;
  s.push(1);
  s.push(2);
  s.push(3);
pushAtBottom(s,4);//4,3,2,1
    while (!s.empty()) {
        cout << s.top() << " ";
        s.pop();
    }
    cout << "\n"; // Output: 3 2 1 4
}