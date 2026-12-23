class Solution {
public:
    long long extremumRatioSum(vector<int>& nums) {
        long long ans =0,k=1;
        for(int i=1;i<nums.size();i++){
            if(nums[i]==nums[i-1]){
                k++;
            }
            else{
                ans+=k*(k+1)/2;
                k=1;
            }
        }
        ans+=k*(k+1)/2;
        return ans;
    }
};