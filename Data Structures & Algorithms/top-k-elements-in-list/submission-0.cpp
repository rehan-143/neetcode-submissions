class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
      unordered_map<int,int>freq;
      for(int num : nums) freq[num]++;
      vector<int>ans;
      priority_queue<pair<int,int>>pq;
      for(auto & p : freq) pq.push({p.second,p.first});
      for(int i=0;i<k;i++){
        ans.push_back(pq.top().second);
        pq.pop();
      }  
      return ans;
    }
};
