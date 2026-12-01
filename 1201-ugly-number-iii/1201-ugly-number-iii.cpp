class Solution {
public:
    typedef long long ll;
    ll ab,bc,ac,abc;

    int countUgly(ll n, ll a, ll b,ll c){
        ll count=(n/a)+(n/b)+(n/c);
        count-=(n/ab);
         count-=(n/bc);
          count-=(n/ac);
           count+=(n/abc);
        return count; 
    }

    int nthUglyNumber(int n, int a, int b, int c) {
        ab=lcm(1LL * a,1LL*b);
        bc=lcm(1LL * b,1LL*c);
        ac=lcm(1LL * a,1LL*c);
        abc=lcm(1LL * ab,1LL*c);
        int l=1,r=2e9;
        ll res=2e9;
        while(l<=r){
            ll mid=l+(r-l)/2;
            if(countUgly(mid,a,b,c)>=n){
                res=mid;
                r=mid-1;

            }
            else l=mid+1;
        }
        return res;
    
    }
};