class Solution {
public:
    int minimumBuckets(string hams) {
        int n = hams.length();
        int bucket = 0;

        for (int i = 0; i < n; i++) {
            if (hams[i] != 'H') continue;

            // Already fed by a bucket on the left
            if (i > 0 && hams[i-1] == 'b') continue;

            // Prefer placing bucket on the right
            if (i + 1 < n && hams[i+1] == '.') {
                hams[i+1] = 'b';
                bucket++;
            }
            // Otherwise place it on the left
            else if (i > 0 && hams[i-1] == '.') {
                hams[i-1] = 'b';
                bucket++;
            }
            else {
                return -1;
            }
        }

        return bucket;
    }
};