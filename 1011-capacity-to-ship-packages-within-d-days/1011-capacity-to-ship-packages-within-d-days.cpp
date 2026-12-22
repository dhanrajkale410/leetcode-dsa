class Solution {
public:
    int shipWithinDays(vector<int>& weights, int days) {
        int low = *max_element(weights.begin(),weights.end()), high = accumulate(weights.begin(), weights.end(), 0);
        while(low <= high) {
            int mid = (low + high) / 2;
            int totalDays = sumOfDays(weights,mid);
            if(totalDays <= days) {
                high = mid - 1;
            }
            else {
                low = mid + 1;
            }
        }
        return low;
    }
    int sumOfDays(vector<int> nums, int capacity) {
        int n = nums.size();
        int d = 1,load = 0;
        for(int i = 0; i < n; i++) {
            if(load + nums[i] > capacity) {
                d = d + 1;
                load = nums[i];
            }
            else {
                load += nums[i];
            }
        }
        return d;
    }
};