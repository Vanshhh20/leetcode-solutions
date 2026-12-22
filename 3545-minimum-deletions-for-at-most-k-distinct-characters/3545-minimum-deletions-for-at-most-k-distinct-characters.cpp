class Solution {
public:
    int minDeletion(string s, int k) {
       vector<int>freq(26,0);
       for( char c:s) freq[c-'a']++;
       int cnt=0;
       for(auto ch: freq){
        if(ch) cnt++;
       }
    //   if(cnt<=k) return 0;
       int ans=0;
       sort(freq.begin(),freq.end());
       int req= cnt-k;
       for(auto x: freq){
if(req>0 && x){
ans+=x;
req--;}
// if(req<=0) break;
       }
return ans;
    }
};