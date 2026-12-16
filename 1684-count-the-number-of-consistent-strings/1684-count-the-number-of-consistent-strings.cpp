class Solution {
public:
    int countConsistentStrings(string allowed, vector<string>& words) {
        bool present[26]={false};
        int count = 0;
        for(char c: allowed) present[c-'a']= true;
        for(const string& s:words){
            bool check = true;
            for(char c:s){
                if(present[c-'a']==false){check= false;break;}
            }
            if(check) count++;
        }
        return count;
    }
};