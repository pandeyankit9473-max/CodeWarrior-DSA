class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        int p[101] = {0};
        int numsSize =nums.size(), i, r, x;
        for (i = 0; i < numsSize; i++) {
            p[nums[i]] = 1;
        }
        for (i = 0; i < numsSize; i++) {
            x = nums[i];
            r = 0;
            while (x > 0) {
                r = r * 10 + x % 10;
                x /= 10;
            }
            if (r > 100 || !p[r]) {
                return nums[i];
            }
        }
        return -1;
    }
};

// class Solution {
// public:
//     int findMirrorException(vector<int>& nums) {
//         int n=nums.size();
//        set<int>st;
//         for(int x: nums) st.insert(x);
//         for(int i=0;i<n;i++){
//             if(nums[i]>=10){
//                 int n=nums[i];
//                 int res=0;
//                 while(n>0){
//                     int x=n%10;
//                     res=res*10+x;
//                     n=n/10;
//                 }
//                 if(st.find(res)==st.end()) return nums[i]; //not found
//             }
//         }
//         return -1;
//     }
// };