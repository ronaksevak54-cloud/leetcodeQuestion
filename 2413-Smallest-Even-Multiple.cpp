class Solution {
public:
    int smallestEvenMultiple(int n) {
        vector<long long>r;
        for(long long i=1;i<=1000;i++){
            if(i%2==0 && i%n==0){
                r.push_back(i);
            }
        }
        long long Min=INT_MAX;
        for(long long i=0;i<r.size();i++){
            Min=min(Min,r[i]);
        }
        return Min;
    }
};