class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        
        unordered_map<int,vector<int>>adj;
        unordered_map<int,int>deg;
        for(auto &it:pairs){
            int u=it[0];
            int v=it[1];
            adj[u].push_back(v);
            deg[u]++;
            deg[v]--;
            
        }
        int start=pairs[0][0];
        for(auto &it: deg){
            if(it.second==1){
                start=it.first;
                break;
            }
        }
        vector<int>st,path;
        st.push_back(start);

        while(!st.empty()){
            int node=st.back();

            if(!adj[node].empty()){
                int next=adj[node].back();
                adj[node].pop_back();
                st.push_back(next);
            }
            else{
                path.push_back(node);
                st.pop_back();
            }
        }
        //revering path as it give in correct orders
        reverse(path.begin(),path.end());

        //convering nodes into pairs;
        vector<vector<int>>ans;
        for(int i=1;i<path.size();i++){
            ans.push_back({path[i-1],path[i]});
        }
        return ans;
    }
};