class Solution {
public:
    void dfs(int ind , vector<vector<int>>& ans , vector<int>& vis)
    {
        vis[ind] = 1;
        for(auto it : ans[ind])
        {
            if(!vis[it])
            {
                dfs(it , ans , vis);
            }
        }
    }
    int findCircleNum(vector<vector<int>>& isConnected) {
        int n = isConnected.size();
        int m = isConnected[0].size();

        vector<vector<int>> ans(n);
        for(int i = 0 ; i < n ; i++)
        {
            for(int j = 0 ; j < m ; j++)
            {
                if(isConnected[i][j] == 1 && i != j)
                {
                    ans[j].push_back(i);
                    ans[i].push_back(j);
                }
            }
        }
        vector<int> vis(n,0);
        int cnt = 0;
        for(int i = 0 ; i < n ; i++)
        {
            if(!vis[i])
            {
                cnt++;
                dfs(i , ans , vis);
            }
        }
        return cnt;
    }
};  