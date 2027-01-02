class Solution {
public:
    int secondHighest(string s) {
        int n=s.length();
        set<int>st;
        vector<int>ans;
        sort(s.begin(),s.end());
        for(int i=0;i<n;i++){
            if(isdigit(s[i])){
                st.insert(s[i]-'0');
            }
        }
        for(auto it: st) ans.push_back(it);
        if(ans.size() < 2) return -1;

        return ans[ans.size()-2];
    }
};