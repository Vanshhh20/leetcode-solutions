class Solution {
public:
    int threeSumMulti(vector<int>& nums, int target) {
        const int mod = 1e9 + 7;
        int n = nums.size();
        long long sum = 0;

        unordered_map<int, int> freq;

        for (int x : nums) {
            freq[x]++;
        }

        for (int i = 0; i < n; i++) {
            freq[nums[i]]--;

            for (int j = i + 1; j < n; j++) {
                freq[nums[j]]--;

                int rem = target - nums[i] - nums[j];

                if (freq.count(rem)) {
                    sum = (sum + freq[rem]) % mod;
                }
            }

            for (int j = i + 1; j < n; j++) {
                freq[nums[j]]++;
            }
        }

        return sum;
    }
};