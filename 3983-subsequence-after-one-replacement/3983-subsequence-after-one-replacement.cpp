
class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size();
        int a = 0, b = 0;

        for (char c : t) {
            if (a < n && c == s[a]) a++;

            a = max(a, b + 1);

            if (b < n && c == s[b]) b++;

            if (a == n) return true;
        }

        return false;
    }
};
