class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
         int arr[26] = {0};

        for (int i = 0; i < word.size(); i++) {
            arr[word[i] - 'a']++;
        }

        int ans = 0;

        for (int i = 0; i < chars.size(); i++) {
            int idx = chars[i] - 'a';
            ans += min(arr[idx], limits[i]);
        }

        return ans;
    }
};