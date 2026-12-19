class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n=words.size();
        string str="";
        bool flag =true;
        for(int i=0;i<n;i++){
            str+=words[i];
            if(str==s) return true;
            if(!s.contains(str)){
                flag =false;
                break;
            } 
        }
        return false;
    }
};