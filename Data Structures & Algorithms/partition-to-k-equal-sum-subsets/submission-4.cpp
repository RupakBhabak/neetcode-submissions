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

            // Include nums[j]
            used[j] = true;
            if (dfs(nums, used, curSum + nums[j], targetSum, k, j + 1))
                return true;
            used[j] = false;

            // Skip all duplicates of same failed value(nums[j])
            while (j + 1 < nums.size() && nums[j] == nums[j + 1]) {
                j++;
            }

            // If starting a fresh subset with curSum == 0 failed, don't try others
            if (curSum == 0)
                return false;
        }

        return false;
    }
};
