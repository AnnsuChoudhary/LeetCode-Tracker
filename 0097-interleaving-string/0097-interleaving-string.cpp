class Solution {
public:
    int m, n;
    vector<vector<int>> memo;

    bool solve(int i, int j, string& s1, string& s2, string& s3) {
        if (i == m && j == n) {
            return true;
        }
        if (memo[i][j] != -1) {
            return memo[i][j];
        }

        int k = i + j;
        bool ans = false;

        if (i < m && s1[i] == s3[k] && solve(i + 1, j, s1, s2, s3)) {
            ans = true;
        }
        if (!ans && j < n && s2[j] == s3[k] && solve(i, j + 1, s1, s2, s3)) {
            ans = true;
        }

        return memo[i][j] = ans;
    }

    bool isInterleave(string s1, string s2, string s3) {
        m = s1.length();
        n = s2.length();
        if (m + n != s3.length()) {
            return false;
        }

        memo.assign(m + 1, vector<int>(n + 1, -1));
        return solve(0, 0, s1, s2, s3);
    }
};