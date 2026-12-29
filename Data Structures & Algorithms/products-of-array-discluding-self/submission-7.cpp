class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        vector<int> output(n, 0);
        int combinedProduct = 1;
        int combinedProductForZeroValue = 1;
        int zeroCount = 0;
        for(int k=0; k<n; k++){
            if(nums[k] == 0) zeroCount++;
        }
        for(int k=0; k<n; k++){
            if(zeroCount == 1){
                if(nums[k] == 0) {
                    combinedProductForZeroValue *= nums[k];
                } else {
                    combinedProductForZeroValue *= nums[k];
                    combinedProduct *= nums[k];
                }
            } else {
                combinedProduct *= nums[k];
                combinedProductForZeroValue *= nums[k];
            }
        }
        for(int i=0; i<n; i++){
            if(nums[i] == 0){
                // continue;
                output[i] = combinedProduct;
            } else {
                output[i] = combinedProductForZeroValue / nums[i];
            };
        }
        return output;
    }
};
