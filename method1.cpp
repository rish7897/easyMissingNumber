#include<iostream>
#include<vector>
using namespace std;

int missingNumber(vector<int>& nums) {
    int sum = (nums.size() * (nums.size() + 1)) / 2;
    int numsSum = 0;
    for(int i = 0; i < nums.size(); i++){
        numsSum += nums[i];
    }
    return sum - numsSum;
}