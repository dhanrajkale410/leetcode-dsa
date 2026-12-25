class Solution {
public:
    bool canSplit(vector<int> arr,int k, long long maxAllowed) {
        int sub = 1;
        long long sum = 0;
        for (int num : arr) {
            if (sum + num > maxAllowed) {
                sub++;
                sum = num;
                if (sub > k) {
                    return false;
                }
            } else {
                sum += num;
            }
        }
        return true;
    }
    int splitArray(vector<int>& nums, int k) {
        int n = nums.size();
        long long low = *max_element(nums.begin(),nums.end());
        long long high = accumulate(nums.begin(), nums.end(), 0LL);
        long long result = high;
        while(low <= high) {
            long long mid = (low + high) / 2;
            if(canSplit(nums,k,mid)) {
                result = mid;
                high = mid - 1;
            }
            else {
                low = mid + 1;
            }
        }
        return (int)result;
    }
};