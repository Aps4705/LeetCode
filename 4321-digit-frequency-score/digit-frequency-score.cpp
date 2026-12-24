class Solution {
public:
    int digitFrequencyScore(int n) {
        vector<int>v;
        while(n!=0){
            v.push_back(n%10);
            n/=10;
        }
        unordered_map<int,int>mp;
        for(int x : v){
            mp[x]++;
        }
        int ans=0;
        for(auto it : mp){
            ans+= it.first * it.second;
        }
        return ans;
    }
};