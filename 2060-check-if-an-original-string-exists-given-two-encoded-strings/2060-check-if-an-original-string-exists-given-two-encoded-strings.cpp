class Solution {
public:
    string a, b;
    int dp[41][41][2001];

    bool dfs(int i, int j, int diff) {
        if (i == a.size() && j == b.size())
            return diff == 0;

        int &res = dp[i][j][diff + 1000];
        if (res != -1) return res;

        // Read a number from a
        int num = 0;
        for (int k = i; k < a.size() && k < i + 3
             && isdigit(a[k]); k++) {
            num = num * 10 + (a[k] - '0');
            if (dfs(k + 1, j, diff + num))
                return res = true;
        }

        // Read a number from b
        num = 0;
        for (int k = j; k < b.size() && k < j + 3
             && isdigit(b[k]); k++) {
            num = num * 10 + (b[k] - '0');
            if (dfs(i, k + 1, diff - num))
                return res = true;
        }

        // Match two actual characters
        if (diff == 0 && i < a.size() && j < b.size()
            && a[i] == b[j]) {
            if (dfs(i + 1, j + 1, 0))
                return res = true;
        }

        // Consume an unmatched character from b
        if (diff > 0 && j < b.size() && isalpha(b[j])) {
            if (dfs(i, j + 1, diff - 1))
                return res = true;
        }

        // Consume an unmatched character from a
        if (diff < 0 && i < a.size() && isalpha(a[i])) {
            if (dfs(i + 1, j, diff + 1))
                return res = true;
        }

        return res = false;
    }

    bool possiblyEquals(string s1, string s2) {
        a = s1;
        b = s2;
        memset(dp, -1, sizeof(dp));
        return dfs(0, 0, 0);
    }
};