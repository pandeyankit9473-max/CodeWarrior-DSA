class Solution {
public:
    string decryptMessage(string s) {
        int n=s.length();
        string str="", ans="";
        for(int i=0;i<n;i++){
            if(s[i]>='a' && s[i]<='z') str+=s[i];

            else if(s[i]=='#'){
                int key=0;
                i++;
                while(s[i]!=' ' && i<n){ //wtf u taked here " "
                    key=key*10+(s[i]-'0');
                    i++;
                }
                key=key%26;
                for(auto& ch: str){
                    int x=ch-'a';
                    x=(x-key+26)%26;
                    ch=x+'a';
                }
                ans+=str;
                str="";
                if(i<n && s[i]==' ')ans+=' ';
            }
            
            
        }
        return ans;
    }
};

// class Solution {
// public:
//     string decryptMessage(string s) {
//         // int n = s.size();
//         string res="", token;
//         stringstream ss(s);             // Splits on any whitespace
//         while(ss >> token){
//             int pos = token.find('#');
//             string word = token.substr(0, pos);             // Text before '#'
//             int key = stoi(token.substr(pos+1));            // Number after '#'
//             key %= 26;                  // A full cycle changes nothing
//             for(char& ch: word){
//                 ch = 'a'+ (ch-'a'- key + 26)%26;            // Shift back, wrap around
//             }
//             if(!res.empty()) res += " ";
//             res += word;    
//         }
//         return res;
//     }
// };