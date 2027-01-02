class Solution {
public:

    bool check(int mid , int k, int n){
        long long val=1;
        for(int i=1;i<=k;i++){
            val*=mid;
            if(val>n) return false;
        }
        return true;
    }

    int kthRoot(int n, int k){
        long long low=0, high=n, ans=0;
        while(low<=high){
            long long mid=low+(high-low)/2;
            if(check(mid,k,n)){
                ans=mid;
                low=mid+1;
            }
            else {
                high=mid-1;
            }
        }
        return ans;
    }

    int countKthRoots(int l, int r, int k) {
        if(k==1) return r-l+1;
        if (l == 0) return kthRoot(r, k) + 1;
        return kthRoot(r,k)-kthRoot(l-1,k);
    }
};