#include<iostream>
#include<vector>
#include<unordered_set>
using namespace std;

int missingNumber(vector<int>& nums) {
    unordered_set<int> s;
    for(int i = 0; i < nums.size(); i++){
        s.insert(nums[i]);
    }
    for(int i = 0; i <= nums.size(); i++){
        if(s.count(i) == 0){
            return i;
        }
    }
    return 0;
}