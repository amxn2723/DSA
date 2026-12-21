class Solution {
public:
    int n, m;
    string s1, s2;
    map<tuple<int, int, int>, bool> dp;

    bool solve(int i, int j, int diff) {
        if (i == n && j == m)
            return diff == 0;

        auto key = make_tuple(i, j, diff);

        if (dp.count(key))
            return dp[key];

        // Process digits in s1
        if (i < n && isdigit(s1[i])) {
            int num = 0;

            for (int k = i; k < n && k < i + 3 && isdigit(s1[k]); k++) {
                num = num * 10 + (s1[k] - '0');

                if (solve(k + 1, j, diff + num))
                    return dp[key] = true;
            }
        }
        else if (i < n && diff < 0) {
            if (solve(i + 1, j, diff + 1))
                return dp[key] = true;
        }

        // Process digits in s2
        if (j < m && isdigit(s2[j])) {
            int num = 0;

            for (int k = j; k < m && k < j + 3 && isdigit(s2[k]); k++) {
                num = num * 10 + (s2[k] - '0');

                if (solve(i, k + 1, diff - num))
                    return dp[key] = true;
            }
        }
        else if (j < m && diff > 0) {
            if (solve(i, j + 1, diff - 1))
                return dp[key] = true;
        }

        // Compare matching characters
        if (i < n && j < m &&
            isalpha(s1[i]) && isalpha(s2[j]) &&
            s1[i] == s2[j] && diff == 0) {

            if (solve(i + 1, j + 1, 0))
                return dp[key] = true;
        }

        return dp[key] = false;
    }

    bool possiblyEquals(string a, string b) {
        s1 = a;
        s2 = b;
        n = s1.size();
        m = s2.size();

        dp.clear();

        return solve(0, 0, 0);
    }
};