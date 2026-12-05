class Solution {
public:
    string resultingString(string s) {
       int n=s.length();
       string st;
       for(int i=0;i<n;i++){
            if(st.empty()) st.push_back(s[i]);
            else {
                int diff=abs(st.back()-s[i]);
                if(diff==1 || diff==25){
                    st.pop_back();
                    continue;
                }
                else st.push_back(s[i]);
            }
       }
       return st;
    }
};