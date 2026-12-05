class Solution {
public:
    vector<vector<int>> ans;
    vector<int> cur; // current set

    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(), nums.end());

        subset_helper(nums, 0);

        return ans;
    }

    void subset_helper(vector<int> &nums, int i) {
        // BC
        if (i >= nums.size()) {
            ans.push_back(cur);
            return;
        }

        // OP1: Include nums[i]
        cur.push_back(nums[i]);
        subset_helper(nums, i + 1);
        cur.pop_back();

        // OP2: Exclude nums[i]
        while (i < nums.size() - 1 && nums[i] == nums[i + 1]) {
            i++;
        }

        subset_helper(nums, i + 1);
    }
};
