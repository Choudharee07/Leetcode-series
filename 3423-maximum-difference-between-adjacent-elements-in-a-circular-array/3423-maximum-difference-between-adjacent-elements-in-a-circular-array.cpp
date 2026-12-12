class Solution {
public:
    int maxAdjacentDistance(vector<int>& nums) {
    int diff = 0;
    for(int i=0;i<nums.size()-1;i++){
        if(abs(nums[i+1]-nums[i])>diff) diff = abs(nums[i+1]-nums[i]);
    }
    if(abs(nums[nums.size()-1]-nums[0])>diff) diff = abs(nums[nums.size()-1]-nums[0]);
    return diff;
    }
};