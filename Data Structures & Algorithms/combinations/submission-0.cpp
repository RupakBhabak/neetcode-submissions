class Solution {
public:
    vector<vector<int>> ans;
    vector<int> curSet;

    vector<vector<int>> combine(int n, int k) {
        combine_helper(ans, curSet, n, k, 1);
        return ans;
    }

    void combine_helper(vector<vector<int>> &ans, vector<int> curSet, int &n, int &k, int i) {
        // B.C.
        if (curSet.size() == k) {
            ans.push_back(curSet);
            return;
        }

        if (i > n)
            return;

        // OP1: Include i
        curSet.push_back(i);
        combine_helper(ans, curSet, n, k, i + 1);
        curSet.pop_back();

        // OP2: Exclude i
        combine_helper(ans, curSet, n, k, i + 1);
    }
};
