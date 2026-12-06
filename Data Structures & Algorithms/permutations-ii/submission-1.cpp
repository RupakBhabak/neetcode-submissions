class Solution {
public:
    vector<vector<int>> ans;
    vector<int> cur;

    vector<vector<int>> permuteUnique(vector<int>& nums) {
        unordered_map<int, int> freqMap; // map -> (num, freq)

        for (const int &num : nums) {
            freqMap[num]++;
        }

        permute_helper(freqMap, nums.size());

        return ans;
    }

    void permute_helper(unordered_map<int, int> &freqMap, const int N) {
        if (cur.size() == N) {
            ans.push_back(cur);
            return;
        }

        for (auto &[num, freq] : freqMap) {
            // if that num has +ve freq (can be used)
            if (freq) {
                cur.push_back(num);
                freq--;
                permute_helper(freqMap, N);
                freq++;
                cur.pop_back();
            }
        }
    }
};
