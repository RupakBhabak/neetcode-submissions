class Solution {
public:
    vector<vector<int>> ans;

    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        vector<int> curSet;

        sort(candidates.begin(), candidates.end());

        combination_helper(candidates, curSet, target, 0);

        return ans;
    }

    void combination_helper(vector<int>& candidates, vector<int> curSet, int target, int i) {
        if (target == 0) {
            ans.push_back(curSet);
            return;
        }

        if (target < 0 || i >= candidates.size()) 
            return;

        curSet.push_back(candidates[i]);
        combination_helper(candidates, curSet, target - candidates[i], i + 1);
        curSet.pop_back();

        while (i < candidates.size() - 1 && candidates[i] == candidates[i + 1])
            i++;

        combination_helper(candidates, curSet, target, i + 1);
    }
};
