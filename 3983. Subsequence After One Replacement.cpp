class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int m = s.length();
        int n = t.length();
        
        if (m > n) return false;

        vector<int> pref(m, n);
        int j = 0;
        for (int i = 0; i < m; ++i) {
            while (j < n && t[j] != s[i]) {
                j++;
            }
            if (j < n) {
                pref[i] = j;
                j++;
            } else {
                break;
            }
        }

        if (pref[m - 1] < n) return true;

        vector<int> suff(m, -1);
        j = n - 1;
        for (int i = m - 1; i >= 0; --i) {
            while (j >= 0 && t[j] != s[i]) {
                j--;
            }
            if (j >= 0) {
                suff[i] = j;
                j--;
            } else {
                break;
            }
        }

        for (int i = 0; i < m; ++i) {
            int left_bound = (i == 0) ? -1 : pref[i - 1];
            int right_bound = (i == m - 1) ? n : suff[i + 1];

            if (left_bound < n && right_bound > -1 && left_bound + 1 < right_bound) {
                return true;
            }
        }

        return false;
    }
};
