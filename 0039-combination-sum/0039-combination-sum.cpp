class Solution {
private:
    void solve(int i, int target, vector<int> &arr, vector<int> &path, vector<vector<int>> &ans) {
        if(target == 0) {
            ans.push_back(path);
            return;
        }

        if(i == arr.size()) return;

        // Pick
        if(arr[i] <= target) {
            path.push_back(arr[i]);

            solve(i, target - arr[i], arr, path, ans);

            path.pop_back();
        }

        // Not pick
        solve(i + 1, target, arr, path, ans);
    }
public:
    vector<vector<int>> combinationSum(vector<int>& arr, int target) {
        vector<int> path;
        vector<vector<int>> ans;

        solve(0, target, arr, path, ans);

        return ans;
    }
};