#include <iostream>
using namespace std;
//Average Marks
int main(){
  float eng , maths , phy;
  cout<<"Enter Maths Marks : ";
  cin>>maths;
  cout<<"Enter English Marks ; ";
  cin>>eng;
  cout<<"Enter Physics Marks : ";
  cin>>phy;
  cout<<"Average Marks : "<<(maths+eng+phy)/3<<endl;
  return 0;
}