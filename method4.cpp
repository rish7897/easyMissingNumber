#include<iostream>
#include<vector>
using namespace std;

int missingNumber(vector<int>& nums) {
    for(int i = 0; i <= nums.size(); i++){
        bool present = false;
        for(int j = 0; j < nums.size(); j++){
            if(i == nums[j]){
                present = true;
            }
        }
        if(!present){
            return i;
        }
    }
    return 0;
}