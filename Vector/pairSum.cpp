
#include <iostream>
using namespace std;

vector<int> twoSum(vector<int>& nums, int target) {
        int size = nums.size();
        int startingIndex = 0;
        int endingIndex = size-1;
        vector<int> index;
        do{
            int currentSum = nums[startingIndex]+nums[endingIndex];
            if(currentSum==target){
              index.push_back(startingIndex);
              index.push_back(endingIndex);
                return index;
            }else if(currentSum<target){
                startingIndex++;
            }else{
                endingIndex--;
            }
        }while(startingIndex!=endingIndex);
        
        return index;
    }
int main(){
  vector<int> nums = {2,7,11,15};
  int target = 9;
  vector<int> index = twoSum(nums , target);
  cout<<"[ "<<index[0]<<","<<index[1]<<" ] ";
  return 0;
}