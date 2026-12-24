class Solution {
public:
    int countSubarrays(vector<int>& nums) {
        int n = nums.size();
        unordered_map<int, int> mpp;
        int cnt = 0;

        for(int j = 0; j < n; j++) {
            mpp[nums[j]]++;

            if(mpp[nums[j]] >= 2) {
                cnt++;
            }
        }

        return cnt;
    }
};