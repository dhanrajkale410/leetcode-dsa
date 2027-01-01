class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n = nums.size();
        int leftProduct = 1, rightProduct = 1, maxP = INT_MIN;
        for(int i = 0; i < n; i++) {
            if(leftProduct == 0) {
                leftProduct = 1;
            }
            if(rightProduct == 0) {
                rightProduct = 1;
            }
            leftProduct *= nums[i];
            rightProduct *= nums[n-1-i];
            maxP = max({maxP,leftProduct,rightProduct});
        }
        return maxP;
    }
};