class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(), nums.end());

        int n = nums.size();

        long long p1 = 1LL * nums[0] * nums[1];
        long long p2 = 1LL * nums[n-1] * nums[n-2];
        long long p3 = 1LL * nums[0] * nums[n-1];

        long long maxPair = max(p1, p2);
        long long minPair = min(p1, p2);

        minPair = min(minPair, p3);
   maxPair = max(maxPair, p3);
        return 100000LL * max(maxPair, -minPair);
    }
};