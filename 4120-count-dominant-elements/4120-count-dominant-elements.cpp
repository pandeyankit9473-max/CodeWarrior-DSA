class Solution {
public:
    int countDominantElements(vector<int>& a) {
        int n=a.size();
        int cnt=0;
        if(n==1) return 1;
        for(int i=0;i<n;i++){
            if(i==0 ){
            if(a[i]>=a[i+1]) cnt++;
            }
            else if(i==n-1){
             if(a[i]>=a[i-1]) cnt++;
            }
            else{
                float avg=(a[i-1]+a[i+1])/2.0;
                if(a[i]>=avg) cnt++;
            }
                
            
        }
        return cnt;
    }
};