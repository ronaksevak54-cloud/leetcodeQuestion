class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int>r;
        for(int i=0;i<nums.size();i++){
            r[nums[i]]++;
        }
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>s;
        for(auto i:r){
            s.push({i.second,i.first});
            if(s.size()>k){
                s.pop();
            }
        }
        vector<int>z;
        while(!s.empty()){
            z.push_back(s.top().second);
            s.pop();
        }
        return z;
    }
};