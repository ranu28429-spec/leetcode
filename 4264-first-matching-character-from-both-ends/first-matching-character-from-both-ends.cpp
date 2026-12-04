class Solution {
public:
    int firstMatchingIndex(string s) {
        int mini = INT_MAX, n = s.size();

        for (int i = 0; i < n; i++) {
            if (s[i] == s[n - i - 1]) {
                mini = min(i, mini);
            }
        }
        if (mini != INT_MAX)
            return mini;
        else
            return -1;
    }
};