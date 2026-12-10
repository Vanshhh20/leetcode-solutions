class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& op) {
        unordered_map<int,int> mp;

        for(int i = 0; i < nums.size(); i++) {
            mp[nums[i]] = i;
        }

        for(auto &p : op) {
            int x = p[0], y = p[1];
            int idx = mp[x];

            mp.erase(x);
            mp[y] = idx;
            nums[idx] = y;
        }

        return nums;
    }
};