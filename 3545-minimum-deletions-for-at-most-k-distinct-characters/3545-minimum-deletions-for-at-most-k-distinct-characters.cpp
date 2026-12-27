class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> cnt(26, 0);
        for (char ch : s) {
            cnt[ch - 'a']++;
        }
        int res = 0;
        sort(cnt.rbegin(), cnt.rend());
        for (int i = 0; i < 26; i++) {
            if (i >= k)
                res += cnt[i];
        }
        return res;
    }
};