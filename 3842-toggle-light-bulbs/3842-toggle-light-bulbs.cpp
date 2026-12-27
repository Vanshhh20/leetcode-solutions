class Solution {
public:
  vector<int> toggleLightBulbs(vector<int> &bulbs) {
    bitset<101> on;
 vector<int> ans;
    for (int b : bulbs)
      on.flip(b);

   
    for (int i = 1; i <= 100; i++)
      if (on[i])
        ans.push_back(i);

    return ans;
  }
};