class Solution {
public:
    long long extremumRatioSum(vector<int>& nums) {
        // int n = nums.size();

        // long long ans=0LL;
        // for(int i=0;i<n;i++){
        //     int mx = INT_MIN;
        //     int mn = INT_MAX;
            
        //     for(int j=i;j<n;j++){
        //         mn = min(nums[j],mn);
        //         mx = max(mx,nums[j]);
        //         ans+= (long long)mn /mx;
        //     }
        // }
        // return ans;
        long long ans = 0LL;
        int n = nums.size();
        int i=0;
        while(i<n){
            int j=i;
            while(j<n && nums[i]==nums[j]){
                j++;
            }
            long long len = j-i;
            ans+=(len*(len+1))/2;
            i=j;
        }
        return ans;
    }
};