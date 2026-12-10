class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& op) {
        unordered_map<int,int> mp;

        for(int i = 0; i < nums.size(); i++) {
            mp[nums[i]] = i;
        }

          for(auto &o:op){
            int first=o[0],change=o[1];
            if(mp.find(first)!=mp.end()){
                int idx=mp[first];
                nums[idx]=change;
                mp[change]=idx;
                mp.erase(first);
            }
        }

        return nums;
    }
};