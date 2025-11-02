#include<iostream>
#include<vector>
using namespace std;

int missingNumber(vector<int>& nums) {
    int numsXOR = 0;
    for(int i = 0; i < nums.size(); i++){
        numsXOR ^= nums[i];
        numsXOR ^= i;
    }
    numsXOR ^= nums.size();
    return numsXOR;
}