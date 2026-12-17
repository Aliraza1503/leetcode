class Solution {
public:
    long long countPairs(vector<int>& nums, int d) {
        long long ans=0;
        int temp[100]={0};
        auto val =[](int x){
            int s=0;
            while(x>0){
                s+=(x%10);
                x/=10;
            }
            return s;
        };
        for(int i=d;i<nums.size();i++){
            temp[val(nums[i-d])]++;
            ans+=temp[val(nums[i])];
        }
        return ans;
    }
};