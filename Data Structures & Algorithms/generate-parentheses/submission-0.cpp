class Solution {
public:
    vector<string> ans;
    string cur;

    vector<string> generateParenthesis(int n) {
        cur = "(";

        parenthesis_helper(n, n - 1, n);

        return ans;
    }

    // open = how many open brackets can be used
    // close = how many close brackets can be used
    void parenthesis_helper(int &n, int open, int close) {
        if (!open && !close) {
            ans.push_back(cur);
            return;
        }

        // OP1: Add Open Bracket (if applicable)
        if (open) {
            cur.push_back('(');
            parenthesis_helper(n, open - 1, close);
            cur.pop_back();
        }

        // OP2: Add Close Bracket (if applicable)
        if (close && close != open) {
            cur.push_back(')');
            parenthesis_helper(n, open, close - 1);
            cur.pop_back();
        }
    }
};
