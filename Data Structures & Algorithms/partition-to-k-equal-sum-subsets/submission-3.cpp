class Solution {
public:
    bool canPartitionKSubsets(vector<int>& nums, int k) {
        vector<bool> used(nums.size(), false);
        int curSum = 0;
        int targetSum = 0;

        for (const int& num : nums) {
            targetSum += num;
        }

        if (targetSum % k != 0)
            return false;

        targetSum /= k;

        sort(nums.begin(), nums.end(), greater<int>());

        return dfs(nums, used, curSum, targetSum, k, 0);
    }

    bool dfs(vector<int>& nums, vector<bool> &used, int curSum, const int &targetSum, int k, int i) {
        // B.C.
        if (k == 0)
            return true;

        if (curSum == targetSum)
            return dfs(nums, used, 0, targetSum, k - 1, 0);

        for (int j = i; j < nums.size(); j++) {
            if (used[j] || curSum + nums[j] > targetSum)
                continue;

            // D-1: Include nums[i]
            used[j] = true;
            if (dfs(nums, used, curSum + nums[j], targetSum, k, j + 1))
                return true;
            used[j] = false;

            // D-2: Will exclude anyway
        }

        return false;
    }
};
