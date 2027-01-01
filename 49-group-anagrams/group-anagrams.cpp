class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        int n = strs.size();
        vector<string>& store = strs;
        unordered_map<string,vector<int>>mp;
        for(int i=0;i<n;i++){
            string s=store[i];
        sort(s.begin(),s.end());
           mp[s].push_back(i);
        }
        vector<vector<string>> ans;
        for(auto it:mp){
            vector<string> temp;
            for(auto val:it.second){
                temp.push_back(strs[val]);
            }
            ans.push_back(temp);
        }
        return ans;
    }
};