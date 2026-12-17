class Solution {
public:
    bool canMakeArithmeticProgression(vector<int>& arr) {
        if(arr.size()<=2) return true;
        sort(arr.begin(),arr.end());
        int x=arr[1]-arr[0];
        for(int i=0;i<arr.size()-1;i++){
            if(x!=arr[i+1]-arr[i]) return false;
        }
        return true;
    }
};