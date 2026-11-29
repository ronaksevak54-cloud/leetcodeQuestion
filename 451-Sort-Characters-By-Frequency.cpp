class Solution {
public:
    string frequencySort(string s) {
        unordered_map<char,int>a;
        for(int i=0;i<s.size();i++){
            a[s[i]]++;
        }
        priority_queue<pair<int,char>,vector<pair<int,char>>,less<pair<int,char>>>k;
        for(auto i:a){
            k.push({i.second,i.first});
        }
        string r;
        while(!k.empty()){
            for(int i=0;i<k.top().first;i++){
            r.push_back(k.top().second);
            }
            k.pop();
        }
        return r;
    }
};