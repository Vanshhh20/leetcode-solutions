class Solution {
public:
int rev(int num){

int res=0;
while(num>0){
    res= res*10 + num%10;
    num/=10;
}
return res;

}
    int findMirrorException(vector<int>& nums) {
        for(auto p: nums){
            int res= rev(p);
           if(find(nums.begin(), nums.end(), res) != nums.end()) continue;
            else return p;
        }
        return -1;
    }
};