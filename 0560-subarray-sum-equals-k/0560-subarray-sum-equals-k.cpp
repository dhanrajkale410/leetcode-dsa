class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        unordered_map<int,int> prefixCount;
        prefixCount[0] = 1;
        int prefixSum = 0, count = 0;
        for(int n : nums) {
            prefixSum += n;
            int remove = prefixSum - k;
            if(prefixCount.find(remove) != prefixCount.end()) {
                count += prefixCount[remove];
            }
            prefixCount[prefixSum]++;
        }
        return count;
    }
};