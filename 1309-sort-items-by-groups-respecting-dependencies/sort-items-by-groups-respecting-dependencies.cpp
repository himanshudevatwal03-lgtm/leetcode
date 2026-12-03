class Solution {
public:

     vector<int> topo(vector<vector<int>>& graph, vector<int> indegree) {
        queue<int> q;
        vector<int> order;

        for (int i = 0; i < indegree.size(); i++)
            if (indegree[i] == 0)
                q.push(i);

        while (!q.empty()) {
            int u = q.front();
            q.pop();
            order.push_back(u);

            for (int v : graph[u]) {
                if (--indegree[v] == 0)
                    q.push(v);
            }
        }

        return order.size() == indegree.size() ? order : vector<int>();
    }


    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& before) {
        for(int i=0;i<n;i++)
            if(group[i]==-1) group[i]=m+i;

        vector<vector<int>>adj(n);
        vector<vector<int>>groupgraph(m+n);

        vector<int>indegree(n,0);
        vector<int>groupindegree(m+n,0);


        for(int i=0;i<n;i++){
            for(int x:before[i]){
                adj[x].push_back(i);
                indegree[i]++;
                if(group[i]!=group[x]){
                    groupgraph[group[x]].push_back(group[i]);
                    groupindegree[group[i]]++;
                }
            }
        }
        auto itemorder=topo(adj,indegree);
        auto grouporder=topo(groupgraph,groupindegree);

        if(itemorder.empty() || group.empty()){
            return {};
        }
        unordered_map<int,vector<int>>groups;
        for(int item:itemorder){
            groups[group[item]].push_back(item);

        }
        vector<int>ans;
        for(int g:grouporder){
            for(int item:groups[g]){
                ans.push_back(item);
            }
        }
        return ans;
    }
};