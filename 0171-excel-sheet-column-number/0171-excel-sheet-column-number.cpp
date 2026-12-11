class Solution {
public:
    int titleToNumber(string columnTitle) {
        int len = columnTitle.length()-1;
        int ans =0;
        for(int i=0;i< columnTitle.length();i++){
            int val = columnTitle[i] - 64;
            ans = pow(26,len)*val + ans;
            len--;
        }
        return ans;
    }
};