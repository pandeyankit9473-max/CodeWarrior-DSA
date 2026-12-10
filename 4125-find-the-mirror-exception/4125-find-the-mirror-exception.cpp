class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        int n=nums.size();
       set<int>st;
        for(int x: nums) st.insert(x);
        for(int i=0;i<n;i++){
            if(nums[i]>=10){
                int n=nums[i];
                int res=0;
                while(n>0){
                    int x=n%10;
                    res=res*10+x;
                    n=n/10;
                }
                if(st.find(res)==st.end()) return nums[i]; //not found
            }
        }
        return -1;
    }
};