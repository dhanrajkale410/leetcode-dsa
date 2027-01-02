class Solution {
private:
    void solve(int index, int target,const vector<int>& arr, vector<int>& current, vector<vector<int>>& result) {
        if(target == 0) {
            result.push_back(current);
            return;
        }
        for(int i = index; i < arr.size(); i++) {
            if(i > index && arr[i] == arr[i-1]) {
                continue;
            }
            if(arr[i] > target) {
                break;
            }
            current.push_back(arr[i]);
            solve(i+1,target-arr[i],arr,current,result);
            current.pop_back();
        }
    }
public:
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin(),candidates.end());
        vector<vector<int>> result;
        vector<int> current;
        solve(0,target,candidates,current,result);
        return result;
    }
};