class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {
        int n = nums.size();
        vector<bool> seen(n, false);
        for(int& num: nums){
            for(int i=1; i<=n; i++){
                if(num == i){
                    seen[num-1] = true;
                }
            }
        }
        for(int i=0; i<n; i++){
            if(!seen[i]) return i+1;
        }
        return n+1;
    }
};