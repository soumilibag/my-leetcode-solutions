class Solution {
    int f(int mask, int n, vector<int> &need, vector<int>& score, vector<int> &dp){
        if (mask== ((1<<n) - 1)) return 0;
        if (dp[mask]!=-1) return dp[mask];
        int pos=__builtin_popcount(mask)+1;
        int best=0;
        for (int i=0;i<n;i++){
            if (mask & (1<<i)) continue;
            if ((mask & need[i]) == need[i]){
                int curr=pos*score[i] + f(mask | (1<<i),n,need, score, dp);
                if (curr>best){
                    best=curr;
                }
            }
        }
        return dp[mask]=best;
    }
public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        vector<int> need(n,0);
        for (auto &e:edges){
            int u=e[0],v=e[1];
            need[v]|= (1<<u);
        }
        vector<int> dp(1<<n,-1); //max val after placing exact subset of nodes
        return f(0,n,need,score,dp);
    }
};
