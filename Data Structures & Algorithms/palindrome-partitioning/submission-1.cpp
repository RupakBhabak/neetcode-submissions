class Solution {
public:
    vector<vector<string>> ans;
    vector<string> curList;

    vector<vector<string>> partition(string s) {
        dfs(s, 0);

        return ans;
    }

    void dfs(const string &s, int i) {
        if (i >= s.size()) {
            ans.push_back(curList);
            return;
        }

        for (int j = 1; j <= s.size() - i; j++) {
            const string cur = s.substr(i, j);

            if (is_panildrome(cur)) {
                curList.push_back(cur);
                dfs(s, i + j);
                curList.pop_back();
            }
        }
    }

    bool is_panildrome(const string &s) {
        int i = 0, j = s.size() - 1;

        while (i < j) {
            if (s[i] != s[j])
                return false;

            i++; j--;
        }

        return true;
    }
};
