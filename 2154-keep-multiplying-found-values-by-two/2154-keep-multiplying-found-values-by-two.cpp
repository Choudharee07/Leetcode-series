class Solution {
public:
    int findFinalValue(vector<int>& nums, int original) {
        bool check = true;
        while(check){
            check=false;
            for(int val:nums){
                if(val==original){original*=2;check=true;break;}
            }
        }
        return original; 
        
    }
};