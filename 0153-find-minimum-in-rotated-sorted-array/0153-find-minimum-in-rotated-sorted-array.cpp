class Solution {
public:
    int findMin(vector<int>& nums) {
        int n = nums.size(),result = INT_MAX;
        int low = 0, high = n-1;
        while(low <= high) {
            int mid = (low + high) / 2;
            if(nums[low] <= nums[mid]) {
                result = min(result,nums[low]);
                low = mid + 1;
            }
            else {
                high = mid - 1;
                result = min(result,nums[mid]);
            }
        }
        return result;
    }
};