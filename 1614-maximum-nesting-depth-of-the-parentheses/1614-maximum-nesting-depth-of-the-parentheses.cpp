class Solution {
public:
    int maxDepth(string s) {
        int currentDepth = 0, maxDpth = 0;
        for(int i = 0; i < s.length() ; i++) {
            if(s[i] == '(') {
                currentDepth++;
                maxDpth = max(maxDpth,currentDepth);
            }
            else if(s[i] == ')') {
                currentDepth--;
            }
        }
        return maxDpth;
    }
};