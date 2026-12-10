class Solution {
public:
    bool makesquare(vector<int>& matchsticks) {
        int targetLen = 0;
        vector<int> sides(4, 0);

        for (const int &stick : matchsticks)
            targetLen += stick;

        // If can't be devided into 4 equal pieces
        if (targetLen % 4 != 0)
            return false;

        targetLen /= 4;

        // Sort in Descending order
        sort(matchsticks.begin(), matchsticks.end(), greater<int>());

        return dfs(matchsticks, sides, targetLen, 0);
    }

    bool dfs(vector<int>& matchsticks, vector<int> &sides, int &targetLen, int i) {
        if (i == matchsticks.size())
            return true;

        for (int j = 0; j < 4; j++) {
            if (sides[j] + matchsticks[i] <= targetLen) {
                sides[j] += matchsticks[i];

                if (dfs(matchsticks, sides, targetLen, i + 1))
                    return true;

                sides[j] -= matchsticks[i];
            }
        }

        return false;
    }
};
