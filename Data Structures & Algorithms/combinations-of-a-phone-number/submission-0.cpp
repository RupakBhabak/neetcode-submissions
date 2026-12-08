class Solution {
public:
    vector<string> letterCombinations(string digits) {
        if (digits.size() == 0)
            return vector<string>(0);

        vector<string> letterLsit;
        vector<string> ans;
        string cur;

        for (const char &digit : digits) {
            letterLsit.push_back(get_letters(digit - '0'));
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

    string get_letters(const int &digit) {
        if (digit == 2) {
            return "abc";
        } else if (digit == 3) {
            return "def";
        } else if (digit == 4) {
            return "ghi";
        } else if (digit == 5) {
            return "jkl";
        } else if (digit == 6) {
            return "mno";
        } else if (digit == 7) {
            return "pqrs";
        } else if (digit == 8) {
            return "tuv";
        } else {
            return "wxyz";
        }
    }
};
