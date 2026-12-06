
class Solution {
public:
    vector<int> simulateArray(vector<int>& nums, int k) {
        while(k--){
            auto temp = nums;
            int n=nums.size();
            for(int i=0;i<n;i++){
                if(i>0 and nums[i] > nums[i-1]) temp[i]++;
                if(i<n-1 and nums[i] <= nums[i+1]) temp[i]--;
            }
            nums = move(temp); // O(1)
        }
        return nums;
    }
};



// class Solution {
// public:
//     vector<int> simulateArray(vector<int>& nums, int k) {
//         vector<int>update(nums.size());
//         for(int i=0;i<nums.size();i++) update[i]=nums[i];
//         while(k--){
//             for(int i=0;i<nums.size();i++){
//                 if(i>0 && nums[i]>nums[i-1]) update[i]++;
//                 if((i<nums.size()-1) && nums[i]<=nums[i+1]) update[i]--;
        
//             }
//             for(int i=0;i<update.size();i++) nums[i]=update[i];
//         }
//         return update;
//     }
// };