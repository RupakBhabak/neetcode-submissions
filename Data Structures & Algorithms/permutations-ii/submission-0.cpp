class Solution {
public:
    vector<vector<int>> ans;
    vector<int> cur;

    vector<vector<int>> permuteUnique(vector<int>& nums) {
        unordered_map<int, int> freqMap; // map -> (num, freq)

        for (const int &num : nums) {
            if (freqMap.find(num) != freqMap.end())
                freqMap[num]++;
            else
                freqMap[num] = 1;
        }

        permute_helper(freqMap, nums.size());

        return ans;
    }

    void permute_helper(unordered_map<int, int> freqMap, const int N) {
        if (cur.size() == N) {
            ans.push_back(cur);
            return;
        }

        for (auto item : freqMap) {
            // if that num has +ve freq (can be used)
            if (item.second) {
                cur.push_back(item.first);
                freqMap[item.first]--;
                permute_helper(freqMap, N);
                freqMap[item.first]++;
                cur.pop_back();
            }
        }
    }
};
