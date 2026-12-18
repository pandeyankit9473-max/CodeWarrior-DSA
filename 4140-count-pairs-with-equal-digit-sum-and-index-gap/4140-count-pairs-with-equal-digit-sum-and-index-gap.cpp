class Solution {
public:

    int sumOfdigit(int n){
        long long  sum=0;
        while(n){
            sum+=n%10;
            n=n/10;
        }
        return sum;
    }

    long long countPairs(vector<int>& nums, int d) {
        int n=nums.size();
        unordered_map<int,int>mpp;
        long long ans=0;
        for(int i=d;i<n;i++){
            mpp[sumOfdigit(nums[i-d])]++;
            ans+=mpp[sumOfdigit(nums[i])];
        }
        return ans;
    }
};