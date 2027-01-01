class Solution {
public:
    vector<vector<int>> ans;
    vector<int> temp;

    void solve(int start, vector<int>& nums) {

        // Current subset ko answer mein add karo
        ans.push_back(temp);

        for(int i = start; i < nums.size(); i++) {

            // Same level par duplicate skip
            if(i > start && nums[i] == nums[i-1])
                continue;

            // Take
            temp.push_back(nums[i]);

            solve(i+1, nums);

            // Backtrack
            temp.pop_back();
        }
    }

    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(), nums.end());

        solve(0, nums);

        return ans;
    }
};