class Solution {
public:
    int findLHS(vector<int>& nums) {
        unordered_map<int, int> m;

        for (int x : nums)
            m[x]++;

        int ans = 0;

        for (auto &p : m) {
            int x = p.first;

            if (m.count(x + 1))
                ans = max(ans, m[x] + m[x + 1]);
        }

        return ans;
    }
};