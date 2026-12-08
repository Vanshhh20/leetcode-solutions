class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        // if(nums.size()==1) return nums[0];
        long long sum1=0;
        long long sum2= accumulate(nums.begin(), nums.end(),0LL);
        int ans=INT_MAX;
        int idx=0;
int n=nums.size();
        for(int i=0;i<n;i++){
sum1+=nums[i];
long long cal=abs(sum1/(i+1) - (sum2-sum1)/max(n - i - 1, 1));
if(cal<ans){
    ans= cal;
    idx=i;
}
        }
        return idx;
    }
};