class Solution {
public:
    int longestGoodSubsequence(vector<int>& nums) {
        auto[mn,mx]=minmax_element(nums.begin(),nums.end());
        int d=max(*mx-*mn,1);
        vector<bool> check(d+1,false);
        check[0]=check[1]=true;
        for(int i=2;i*i<=d;i++)
        if(!check[i])
        for(int j=i*i;j<=d;j+=i)
        check[j]=true;
        int n=nums.size(),ans=0;
        vector<int>dp(n,1);
        for(int i=0;i<n;i++){
            for(int j=0;j<i;j++){
                if(!check[abs(nums[i]-nums[j])])
             dp[i]=max(dp[i],dp[j]+1);
                
            }
            ans=max(ans,dp[i]);
        }return ans;
    }
};