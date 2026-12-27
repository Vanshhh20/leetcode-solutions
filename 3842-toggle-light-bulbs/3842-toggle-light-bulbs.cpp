class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulb) {
        set<int>s;
        for(int i=0;i<bulb.size();i++){
            if(s.find(bulb[i])== s.end()){
                s.insert(bulb[i]);
            }
            else{
                s.erase(bulb[i]);
            }
        }
        return vector<int> (s.begin(),s.end());
    }
};