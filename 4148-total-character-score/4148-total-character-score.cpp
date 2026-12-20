class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        unordered_map<char,int>mpp;
        int m=chars.length();
        for(int i=0;i<m;i++){
            mpp[chars[i]]=limits[i];
        }
        int n=word.length();
        int ans=0;
        for(int i=0;i<n;i++){
            if(mpp[word[i]]!=0){
                ans+=1;
                mpp[word[i]]--;
            }
        }
        return ans;
    }
};