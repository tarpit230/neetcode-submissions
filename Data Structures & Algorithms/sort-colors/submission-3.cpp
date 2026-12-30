class Solution {
public:
    void swap(vector<int>& nums, int m, int n){
        int temp = nums[n];
        nums[n] = nums[m];
        nums[m] = temp;
    }
    void sortColors(vector<int>& nums) {
        int n = nums.size();
        int l = 0, i = 0, r = n-1;
        while(i<=r){
            if(nums[i] == 0){
                swap(nums, l, i);
                l++; i++;
                continue;
            }
            if(nums[i] == 2){
                swap(nums, r, i);
                r--;
                continue;
            }
            i++;
        }
    }
};