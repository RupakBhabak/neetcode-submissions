class Solution {
public:
    vector<vector<int>> permute(vector<int>& nums) {
        vector<bool> chosen(nums.size(), false);
        vector<vector<int>> ans;
        vector<int> cur;

        permute_helper(nums, chosen, cur, ans);

        return ans;
    }

    void permute_helper(vector<int>& nums, vector<bool>chosen, vector<int> cur, vector<vector<int>> &ans) {
        if (cur.size() == nums.size()) {
            ans.push_back(cur);
            return;
        }

        for (int i = 0; i < nums.size(); i++) {
            if (!chosen[i]) {
                chosen[i] = true;
                cur.push_back(nums[i]);
                permute_helper(nums, chosen, cur, ans);
                cur.pop_back();
                chosen[i] = false;
            }
        }
    }
};
