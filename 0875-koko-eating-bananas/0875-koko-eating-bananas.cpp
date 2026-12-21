class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int n = piles.size();
        int max = *max_element(piles.begin(),piles.end());
        int low = 1, high = max, ans = INT_MAX;
        while(low <= high) {
            int mid = (low + high) / 2;
            long long totalHr = hourlyTime(piles,mid);
            if(totalHr <= h) {
                ans = mid;
                high = mid - 1;
            }
            else {
                low = mid + 1;
            }
        }
        return low;
    }
    long long hourlyTime(vector<int> piles,int hour) {
        long long totalHour = 0;
        int n = piles.size();
        for(int i = 0; i < n; i++) {
            totalHour += ceil((double)piles[i] / (double)hour);
        }
        return totalHour;
    }
};