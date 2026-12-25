class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> ans(26);
        for (char c : s) {
            ans[c - 'a']++;
        }
        sort(ans.begin(), ans.end());
        return accumulate(ans.begin(), ans.end() - k, 0);
    }
};