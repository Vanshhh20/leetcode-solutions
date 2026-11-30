class Solution {
public:
    int countValidStrings(int n, int k) {
        long long m= 1e9+7;
   long long ans=1;
      int a=n-k;
    
      while(a--){
        ans=ans*25%m;
      }
      while(k--){
        ans= ans*26%m;
      }
        return ans;
    }
};