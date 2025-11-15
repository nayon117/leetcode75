class Solution {
public:
    void print_subset(vector<int>& nums, vector<vector<int>>& ans, int i,
                      vector<int>& subset) {

        if (i == nums.size()) {
            ans.push_back(subset);
            return;
        }

        subset.push_back(nums[i]);
        print_subset(nums, ans, i + 1, subset);
        subset.pop_back();
        print_subset(nums, ans, i + 1, subset);
    }

    vector<vector<int>> subsets(vector<int>& nums) {
        vector<int> subset;
        vector<vector<int>> ans;

        print_subset(nums, ans, 0, subset);
        return ans;
    }
};
