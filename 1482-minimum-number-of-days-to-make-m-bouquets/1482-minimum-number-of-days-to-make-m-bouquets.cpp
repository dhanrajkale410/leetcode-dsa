class Solution {
public:
    int minDays(vector<int>& bloomDay, int m, int k) {
        int min = *min_element(bloomDay.begin(),bloomDay.end());
        int max = *max_element(bloomDay.begin(),bloomDay.end());
        int low = min, high = max,ans = -1;
        while(low <= high) {
            int mid = (low + high) / 2;
            bool result = possible(bloomDay,k,m,mid);
            if(result == true) {
                ans = mid;
                high = mid - 1;
            }
            else {
                low = mid + 1;
            }
        }
        return ans;
    }
    bool possible(vector<int> bloom,int k, int m, int day) {
        int n = bloom.size();
        int noB = 0,count = 0;
        for(int i = 0; i < n; i++) {
            if(bloom[i] <= day) {
                count++;
            }
            
            else {
                noB += (count / k);
                count = 0;
            }
        }
        noB += (count / k);
        if(noB >= m) {
            return true;
        }
        else {
            return false;
        }
    }
};