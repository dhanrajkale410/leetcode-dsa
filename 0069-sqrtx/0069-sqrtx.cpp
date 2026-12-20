class Solution {
public:
    int mySqrt(int x) {
        long long low = 1, high = x;
        long long mid = (low + high) / 2;
        while(low <= high) {
            mid = (low + high) / 2;
            long long val = (mid * mid);
            if(val <= x) {
                low = mid + 1;
            }
            else {
                high = mid - 1;
            }
        } 
        return high;
    }
};