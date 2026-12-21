class Solution {
public:
    typedef long long ll;
    long long mod = pow(10,9)+7;
    int countGoodArrays(vector<int>& nums) {
        int n = nums.size();
        vector<vector<ll>> dp(n,vector<ll>(102,0));
        for(int i=1;i<=nums[0];i++) dp[0][i]=1;
        for(int i=1;i<n;i++){
            for(int j=1;j<=nums[i];j++){
                dp[i][j]+=dp[i-1][j];
                dp[i][j]+=dp[i-1][j-1];
                dp[i][j]+=dp[i-1][j+1];
                dp[i][j]%=mod;        
                  }
        }
        ll ans =0;
        for(int i=1;i<=100;i++) ans = (ans+dp[n-1][i])%mod;
        return (int) ans;
    }
};