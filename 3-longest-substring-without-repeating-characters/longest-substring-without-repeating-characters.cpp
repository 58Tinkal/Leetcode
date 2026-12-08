class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        vector<int> freq(256, -1);
        int len = 0;
        int ans = 0;
        int idx = -1;
        for (int i = 0; i < s.size(); i++) {
            int key = s[i];
            if (freq[key] == -1 || freq[key] < idx) {
                freq[key] = i;
                len++;
            } else {
                idx = max(idx, freq[key] + 1);
                freq[key] = i;
                len = i - idx + 1;
            }
            ans = max(ans, len);
        }
        return ans;
    }
};