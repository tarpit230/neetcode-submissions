class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int n = nums.size();
        unordered_map<int, int> mp1;
        vector<int> result;
        for(int i=0; i<n; i++){
            mp1[nums[i]]++;
        }
        for(const auto& pair: mp1){
            if(pair.second > n/3){
                result.push_back(pair.first);
            }
        }
        return result;
    }
};