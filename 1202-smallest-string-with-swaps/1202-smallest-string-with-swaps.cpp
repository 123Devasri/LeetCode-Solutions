class Solution {
public:
    void dfs(int node,vector<vector<int>>&adjac,vector<bool>&visit,vector<int>&group){
        visit[node]=true;
        group.push_back(node);
        for(int next:adjac[node]){
            if(!visit[next]){
                dfs(next,adjac,visit,group);
            }
        }
    }
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n=s.size();vector<vector<int>>adjac(n);vector<bool>visited(n,false);
        for(auto &p:pairs){
            int u=p[0];int v=p[1];
            adjac[u].push_back(v);
            adjac[v].push_back(u);
        }
       for(int i=0;i<n;i++){
        if(!visited[i]){
            vector<int>group;
            dfs(i,adjac,visited,group);
            string chars="";
            for(int index:group){
                chars+=s[index];
            }
            sort(group.begin(),group.end());
            sort(chars.begin(),chars.end());
            for(int j=0;j<group.size();j++){
                s[group[j]]=chars[j];
            }
        }
       }
       return s;
    }
};