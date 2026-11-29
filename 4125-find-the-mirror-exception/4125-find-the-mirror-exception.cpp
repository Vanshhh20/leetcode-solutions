class Solution {
public:
    int rev(int num) {
        int res = 0;

        while(num > 0) {
            res = res * 10 + num % 10;
            num /= 10;
        }

        return res;
    }

    int findMirrorException(vector<int>& nums) {
        unordered_set<int> st(nums.begin(), nums.end());

        for(auto p : nums) {
            int res = rev(p);

            if(st.find(res) == st.end())
                return p;
        }

        return -1;
    }
};