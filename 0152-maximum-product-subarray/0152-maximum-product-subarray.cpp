class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int maxproduct = INT_MIN;
        int n=nums.size();
        int pref=1 , suff=1;
        for(int i=0;i<n;i++){
            if(pref==0) pref=1;
            if(suff==0) suff=1;

            pref= pref*nums[i];
            suff=suff*nums[n-i-1];
            maxproduct = max(maxproduct , max(pref , suff));
        }

        return maxproduct;
    }
};