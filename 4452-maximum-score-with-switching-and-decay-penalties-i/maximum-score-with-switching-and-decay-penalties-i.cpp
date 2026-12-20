class Solution {
public:
    typedef long long ll;
    long long maxScore(vector<vector<int>>& events, vector<vector<int>>& transitionCost, vector<int>& decay) {
      int n = events.size();
      vector<vector<ll>>dp(n,vector<ll>(3,-1e18));  
      for(int i=0;i<n;i++){
        for(int state=0;state<3;state++){
            int p1 = (state+1)%3;
            int p2 = (state+2)%3;
            ll equalsum =0;
            for(int j=i;j>=0;j--){
                equalsum+=(events[j][state]-(decay[state]*(i-j)));
                ll notequalsum =0;
                if(j>0){
                    notequalsum+=max(dp[j-1][p1]-transitionCost[p1][state],dp[j-1][p2]-transitionCost[p2][state]);
                }
                dp[i][state]=max(dp[i][state],equalsum+notequalsum);
            }
        }
      }
      return max({dp[n-1][0],dp[n-1][1],dp[n-1][2]});
    }
};