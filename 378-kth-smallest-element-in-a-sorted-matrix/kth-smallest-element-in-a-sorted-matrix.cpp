class Solution {
public:
    int kthSmallest(vector<vector<int>>& mat, int k) {
        int n = mat.size();
        int m = mat[0].size();

        vector<int> ans;
        for(int i = 0 ; i < n ; i++)
        {
            for(int j = 0 ; j < m ; j++)
            {
                ans.push_back(mat[i][j]);
            }
        }

        sort(ans.begin() , ans.end());
        int res = 0;
        res = ans[k-1];
        return res;
    }
};