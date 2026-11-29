class Solution {
public:
    vector<int> par;

    int find(int x) {
        if(par[x] == x) return x;
        return par[x] = find(par[x]);
    }

    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        vector<bool> ans(requests.size());
        par.resize(n);

        for(int i=0;i<n;i++) par[i]=i;

        for(int i=0;i<requests.size();i++) {
            int u=find(requests[i][0]);
            int v=find(requests[i][1]);

            bool ok=true;

            for(int j=0;j<restrictions.size();j++) {
                int a=find(restrictions[j][0]);
                int b=find(restrictions[j][1]);

                if((a==u && b==v) || (a==v && b==u)) {
                    ok=false;
                    break;
                }
            }

            ans[i]=ok;

            if(ok) {
                par[u]=v;
            }
        }

        return ans;
    }
};