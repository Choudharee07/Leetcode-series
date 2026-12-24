class Solution {
public:
    bool validMountainArray(vector<int>& arr) {
        int n = arr.size()-1;
        bool dec = false;
        if(n<2) return false;
        if(arr[0]>=arr[1] || arr[n]>=arr[n-1]) return false;
        for(int i=0;i<n;i++){
            if(arr[i]==arr[i+1] ) return false;
            if(arr[i]>arr[i+1]) dec = true;
            else if(dec) return false;
        }
        return true;
    }
};