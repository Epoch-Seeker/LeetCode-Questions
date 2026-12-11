class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size(), m = t.size();
        if (n > m) return false;

        // pref[k] = index in t where s[0..k-1] finished matching
        vector<int> pref(n + 1, m);
        pref[0] = -1;

        int i = 0, j = 0;
        while (i < n && j < m) {
            if (s[i] == t[j]) {
                pref[i + 1] = j;
                i++;
            }
            j++;
        }

        // 0 replacements needed
        if (i == n) return true;

        // Check replacing the last character s[n - 1]
        if (pref[n - 1] + 1 < m) return true;

        i = n - 1;
        j = m - 1;
        while (i > 0 && j >= 0) {
            if (s[i] == t[j]) {
                // Check if replacing s[i - 1] leaves at least 1 char in t between pref[i - 1] and j
                if (pref[i - 1] + 1 < j) return true;
                i--;
            }
            j--;
        }

        return false;
    }
};