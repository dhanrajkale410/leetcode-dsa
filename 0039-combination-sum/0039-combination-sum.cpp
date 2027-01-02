class Solution {
private:
    void solve(int index,const vector<int> arr,vector<int>& current,int target,vector<vector<int>>& result) {
        if(index == arr.size()) {
            if(target == 0) {
                result.push_back(current);
            }
            return;
        }

        if(arr[index] <= target) {
            current.push_back(arr[index]);
            solve(index,arr,current,target - arr[index],result);
            current.pop_back();
        }
        solve(index+1,arr,current,target,result);
    }
public:
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<vector<int>> result;
        vector<int> current;
        solve(0,candidates,current,target,result);
        return result;
    }
};