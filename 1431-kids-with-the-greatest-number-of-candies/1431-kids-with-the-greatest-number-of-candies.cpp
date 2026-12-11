class Solution {
public:
    vector<bool> kidsWithCandies(vector<int>& candies, int extraCandies) {
        int max = *max_element(candies.begin(),candies.end());
        vector<bool>ans;
        for(int val:candies){
            (val + extraCandies)>=max ? ans.push_back(true):ans.push_back(false);
        }
        return ans;
    }
};