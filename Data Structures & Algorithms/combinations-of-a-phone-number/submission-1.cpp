class Solution {
public:
    vector<string> letterCombinations(string digits) {
        if (digits.size() == 0)
            return vector<string>(0);

        unordered_map<char, string> letterMap = {
            {'2', "abc"},
            {'3', "def"},
            {'4', "ghi"},
            {'5', "jkl"},
            {'6', "mno"},
            {'7', "pqrs"},
            {'8', "tuv"},
            {'9', "wxyz"},
        };

        vector<string> letterLsit;
        vector<string> ans;
        string cur;

        for (const char &digit : digits) {
            letterLsit.push_back(letterMap[digit]);
        }

        dfs(letterLsit, cur, ans, 0);

        return ans;
    }

    void dfs(vector<string> &letterLsit, string &cur, vector<string> &ans, int i) {
        if (i >= letterLsit.size()) {
            ans.push_back(cur);
            return;
        }

        for (int j = 0; j < letterLsit[i].size(); j++) {
            cur.push_back(letterLsit[i][j]);

            dfs(letterLsit, cur, ans, i + 1);

            cur.pop_back();
        }
    }
};
