class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        vector<queue<int>> pos(26);

        for(int i = 0; i < t.size(); i++) {
            pos[t[i] - 'a'].push(i);
        }

        long long sum = 0;

        for(int i = 0; i < s.size(); i++) {
            int idx = pos[s[i] - 'a'].front();
            pos[s[i] - 'a'].pop();

            sum += abs(i - idx);
        }

        return sum;
    }
};