class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if (nums.empty()) return 0;

        unordered_set<int> check(nums.begin(), nums.end());
        int longest = 0;

        for (int x : check) {
            // Must be '==' (not '!=') so we ONLY start at 1, skipping 2..100000
            if (check.find(x - 1) == check.end()) {
                int currentNum = x;
                int currentStreak = 1;

                while (check.find(currentNum + 1) != check.end()) {
                    currentNum++;
                    currentStreak++;
                }

                longest = max(longest, currentStreak);
            }
        }
        return longest;
    }
};
