class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        vector<int> temp[26];
        for(int i=0;i<t.size();i++){
            temp[t[i]-'a'].push_back(i);
        }
            int val[26]={0};
            long long ans =0;
            for(int i=0;i<s.size();i++){
                int c=s[i]-'a';
                ans+=abs(i-temp[c][val[c]++]);
            }
        return ans;
        
    }
};