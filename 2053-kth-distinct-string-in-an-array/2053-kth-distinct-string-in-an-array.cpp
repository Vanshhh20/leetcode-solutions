class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int n= arr.size();
        vector<string> dist;
        for(int i=0;i<n;i++){
            string cur= arr[i];
            bool diff=true;
            for(int j=0;j<n;j++){
                if(j==i) continue;
                if(arr[j]==cur){ diff=false;
                break;
            }}
            if(diff) dist.push_back(cur);
        }
       if(dist.size()<k) return "";
       return dist[k-1];
    }
};