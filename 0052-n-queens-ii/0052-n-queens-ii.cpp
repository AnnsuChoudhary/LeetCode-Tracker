class Solution {
private:
    int go(int i, int n, vector<int>& a, vector<int>& b, vector<int>& c) {
        if (i == n) {
            return 1;
        }
        int ans = 0;
        for (int j = 0; j < n; ++j) {
            int x = i - j + n;
            int y = i + j;
            if (!a[j] && !b[x] && !c[y]) {
                a[j] = b[x] = c[y] = 1;
                ans += go(i + 1, n, a, b, c);
                a[j] = b[x] = c[y] = 0;
            }
        }
        return ans;
    }

public:
    int totalNQueens(int n) {
        vector<int> a(n, 0);
        vector<int> b(2 * n + 1, 0);
        vector<int> c(2 * n + 1, 0);
        return go(0, n, a, b, c);
    }
};