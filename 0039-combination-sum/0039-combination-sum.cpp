class Solution {
private:
    void solve(int index,const vector<int>& arr,vector<int>& path,int target,vector<vector<int>>& result) {
        if(target == 0) {
            result.push_back(path);
            return;
        }
        if(index == arr.size()) {
            return;
        }
        if(arr[index] <= target) {
            path.push_back(arr[index]);
            solve(index,arr,path,target - arr[index],result);
            path.pop_back();
        }
        solve(index+1,arr,path,target,result);
    }
public:
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<int> path;
        vector<vector<int>> result;
        solve(0,candidates,path,target,result);
        return result;
    }
};