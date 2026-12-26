class Solution {
private:
    int firstP(const vector<int>& arr, int x) {
        int n = arr.size();
        int first = -1;
        int low = 0, high = n-1;
        while(low <= high) {
            int mid = (low + high) / 2;
            if(arr[mid] == x) {
                first = mid;
                high = mid - 1;
            }
            else if(arr[mid] < x) {
                low = mid + 1;
            }
            else {
                high = mid - 1;
            }
        }
        return first;
    }
    int lastP(const vector<int>& arr, int x) {
        int n = arr.size();
        int last = -1;
        int low = 0, high = n-1;
        while(low <= high) {
            int mid = (low + high) / 2;
            if(arr[mid] == x) {
                last = mid;
                low = mid + 1;
            }
            else if(arr[mid] < x) { 
                low = mid + 1;
            }
            else {
                high = mid - 1;
            }
        }
        return last;
    }
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        int n = nums.size();
        int first = firstP(nums,target);
        if(first == -1) {
            return {-1,-1};
        }
        int last = lastP(nums,target);
        return {first,last};
    }
};