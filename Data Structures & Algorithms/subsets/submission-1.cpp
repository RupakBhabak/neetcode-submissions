class Solution {
  public:
    void subsets_helper(vector<int> &nums, vector<int> subSet, vector<vector<int>> &ans, int i) {
        // B.C.
        if (i >= nums.size()) {
            ans.push_back(subSet);
            return;
        }

        // include nums[i]
        subSet.push_back(nums[i]);
        subsets_helper(nums, subSet, ans, i + 1);

        // exclude nums[i]
        subSet.pop_back();
        subsets_helper(nums, subSet, ans, i + 1);
    }

    vector<vector<int>> subsets(vector<int> &nums) {
        vector<int> subSet;
        vector<vector<int>> ans;

        subsets_helper(nums, subSet, ans, 0);

        return ans;
    }
};