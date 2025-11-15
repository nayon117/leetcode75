
class Solution {
public:
    set <vector<int>> s;

    void getAllComb(vector<int>& arr, vector<int>& cmb, int i,
                    vector<vector<int>>& ans, int target) {
        if (i == arr.size() || target < 0)
            return;
        if (target == 0) {
            if (s.find(cmb) == s.end()) {
                ans.push_back(cmb);
                s.insert(cmb);
                return;
            }
        }

        cmb.push_back(arr[i]);
        getAllComb(arr, cmb, i + 1, ans, target - arr[i]);
        getAllComb(arr, cmb, i, ans, target - arr[i]);
        cmb.pop_back();
        getAllComb(arr, cmb, i + 1, ans, target);
    }

    vector<vector<int>> combinationSum(vector<int>& arr, int target) {
        vector<vector<int>> ans;
        vector<int> cmb;
        getAllComb(arr, cmb, 0, ans, target);
        return ans;
    }
};
