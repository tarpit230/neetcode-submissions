class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> mp;
        vector<int> output;
        int n = nums.size();
        for(int i=0; i<n; i++){
            mp[nums[i]]++;
        }
        while(k>0){
            int maxFreq = 0;
            int maxElem = INT_MIN;
            for(auto it: mp){
                auto it1 = find(output.begin(), output.end(), it.first);
                if(it1 != output.end()) continue;
                maxFreq = max(maxFreq, it.second);
                if(maxFreq == it.second) maxElem = it.first;
            }
            output.push_back(maxElem);
            k--;
        }
        return output;
    }
};
