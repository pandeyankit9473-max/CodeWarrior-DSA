class Solution {
public:
    int minimumBuckets(string hams) {
        int n = hams.length();
        int bucket = 0;
        for (int i = 0; i < n; i++) {
            if (hams[i] != 'H') continue;
            if (i > 0 && hams[i-1] == 'b') continue;   // already fed
            if (i + 1 < n && hams[i+1] == '.') {
                hams[i+1] = 'b';
                bucket++;
            } else if (i > 0 && hams[i-1] == '.') {
                hams[i-1] = 'b';
                bucket++;
            } else {
                return -1;   // no empty neighbour
            }
        }
        return bucket;
    }
};