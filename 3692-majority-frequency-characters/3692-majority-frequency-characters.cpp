class Solution {
public:
    string majorityFrequencyGroup(string s) {
        int f[26] = {0};
        for (char ch : s) {
            f[ch - 'a']++;
        }
        unordered_map<int, int> mp;
        for (int i = 0; i < 26; i++) {
            if (f[i]) {
                mp[f[i]]++;
            }
        }
        int mx = 0;
        int mx_f = -1;
        // Find best frequency group
        for (auto &[freq, cnt] : mp) {
            if (cnt > mx || (cnt == mx && freq > mx_f)) {
                mx = cnt;
                mx_f = freq;
            }
        }
        string ans;
        for (int i = 0; i < 26; i++) {
            if (f[i] == mx_f) {
                ans += char('a' + i);
            }
        }
        return ans;

    }
};