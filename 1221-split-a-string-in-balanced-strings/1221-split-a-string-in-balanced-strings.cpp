class Solution {
public:
    int balancedStringSplit(string s) {
        int count=0;
        int value=0;
        for(char c:s){
            if(c == 'R') value++;
            else value--;
            if(value==0) count++;
        }
        return count;
    }
};