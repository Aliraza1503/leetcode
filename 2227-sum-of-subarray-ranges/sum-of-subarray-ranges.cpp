class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        stack<int> st;
        vector<int> PSE(n);
        vector<int> NSE(n);
        PSE[0]=-1;
        NSE[n-1]=n;

        for(int i=0;i<n;i++){
                while(!st.empty()&&nums[st.top()]>nums[i]){
                    st.pop();
                }
                if(st.empty()){
                    PSE[i]=-1;
                }
                else PSE[i]=st.top();
                st.push(i);
        }
        while(!st.empty()){
            st.pop();
        }
           for(int i=n-1;i>=0;i--){
                while(!st.empty()&&nums[st.top()]>=nums[i]){
                    st.pop();
                }
                if(st.empty()){
                    NSE[i]=n;
                }
                else NSE[i]=st.top();
                st.push(i);
        }
        while(!st.empty()){
            st.pop();
        }
        vector<int> PLE(n);
        vector<int> NLE(n);
           for(int i=0;i<n;i++){
                while(!st.empty()&&nums[st.top()]<nums[i]){
                    st.pop();
                }
                if(st.empty()){
                    PLE[i]=-1;
                }
                else PLE[i]=st.top();
                st.push(i);
           
        }
        while(!st.empty()){
            st.pop();
        }
           for(int i=n-1;i>=0;i--){
           
                while(!st.empty()&&nums[st.top()]<=nums[i]){
                    st.pop();
                }
                if(st.empty()){
                    NLE[i]=n;
                }
                else NLE[i]=st.top();
                st.push(i);
         
        }
        long long smallsum = 0;
        long long largesum = 0;
        for(int i =0;i<n;i++){
            long long left = i-PSE[i];
            long long right = NSE[i]-i;
            long long  small = i-PLE[i];
            long long large = NLE[i]-i;
            smallsum += (left*right*nums[i]);
            largesum += (small*large*nums[i]);
        }
        return largesum  - smallsum;
    }
};