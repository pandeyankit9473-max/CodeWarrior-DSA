class Solution {
public:
    int maxAbsoluteSum(vector<int>& nums) {
        int n=nums.size();
        int maxi=0, mini=0;
        int currmax=0, currmin=0;
        for(int i=0;i<n;i++){
            currmax=max(nums[i],currmax+nums[i]);
            maxi=max(maxi, currmax);
            currmin=min(nums[i],currmin+nums[i]);
            mini=min(mini,currmin);
        }
        return max(maxi,abs(mini));
    }
};