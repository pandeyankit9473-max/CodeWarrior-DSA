class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        queue<int>pos[26];
        
        for(int j=0;j<t.size();j++){
            pos[t[j]-'a'].push(j);
        }
        long long sum=0;
        for(int i=0;i<s.size();i++){
            int idx=pos[s[i]-'a'].front();
            sum+=abs(i-idx); 
            pos[s[i]-'a'].pop();
        }
        return sum;
    }
};