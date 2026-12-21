class Solution {
public:
    int smallestDivisor(vector<int>& nums, int threshold) {
        int max = *max_element(nums.begin(),nums.end());
        int low = 1, high = max, ans = -1;
        while(low <= high) {
            int mid = (low + high) / 2;
            if(sumOfD(nums,mid) <= threshold) {
                ans = mid;
                high = mid - 1;
            }
            else {
                low = mid + 1;
            }
        }
        return ans;
    }

    int sumOfD(vector<int> nums, int div) {
        int n = nums.size();
        int sum = 0;
        for(int i = 0; i < n; i++) {
            sum = sum + ceil((double)(nums[i])/(double)(div));
        }
        return sum;
    }
};