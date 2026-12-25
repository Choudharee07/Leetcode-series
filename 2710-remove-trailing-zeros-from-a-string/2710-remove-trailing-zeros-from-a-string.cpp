class Solution {
public:
    string removeTrailingZeros(string num) {
        int i=0;
        int idx=0;
        while(i<num.length()){
            if((num[i]-'0')!=0) idx=i;
            i++;
        }
        return num.substr(0,idx+1);
        
    }
};