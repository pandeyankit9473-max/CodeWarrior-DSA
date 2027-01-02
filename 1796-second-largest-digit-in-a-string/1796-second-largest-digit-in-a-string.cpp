class Solution {
public:
    int secondHighest(string s) {
        int first = -1, second = -1;
        for (auto c : s) {
            if (isdigit(c)) {
                int num = c - '0';
                if (num > first) {
                    second = first;
                    first = num;
                } else if (num < first && num > second) {
                    second = num;
                }
            }
        }
        return second;
    }
};
// class Solution {
// public:
//     int secondHighest(string s) {
//         int n=s.length();
//         set<int>st;
//         vector<int>ans;
//         for(int i=0;i<n;i++){
//             if(isdigit(s[i])){
//                 st.insert(s[i]-'0');
//             }
//         }
//         for(auto it: st) ans.push_back(it);
//         if(ans.size() < 2) return -1;

//         return ans[ans.size()-2];
//     }
// };