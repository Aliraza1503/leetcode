class Solution {
public:
    vector<long long> earliestActivationTimes(int n, vector<vector<int>>& edges, vector<int>& requiredSignals) {
      vector<vector<pair<int,int>>> adj(n);
      for(auto it:edges){
        adj[it[0]].push_back({it[2],it[1]});//{time,node}
      }  
      priority_queue<pair<long long,int>,vector<pair<long long,int>>,greater<pair<int,int>>>pq;
      vector<long long> ans(n,-1);
      ans[0]=0;
      for(auto it:adj[0]){
        pq.push({it.first,it.second});//{time,node}
      }
      while(!pq.empty()){
        auto it = pq.top();
        long long time = it.first;
        int node = it.second;
        pq.pop();
        requiredSignals[node]--;
        if(node==0||requiredSignals[node]!=0){
            continue;
        }
        ans[node]=time;
        for(auto val:adj[node]){
            long long timenext = val.first;
            int nodenext = val.second;
            pq.push({timenext+time,nodenext});
      }
      }
      return ans;
    }
};