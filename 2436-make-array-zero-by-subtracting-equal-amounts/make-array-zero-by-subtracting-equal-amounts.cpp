class Solution {
public:
    int minimumOperations(vector<int>& nums) {
        int n = nums.size();
        int ans=0;
        while(nums[0]!=0 || nums[n-1]!=0){
            int x;
        sort(nums.begin(),nums.end());
        for(int i=0;i<n;i++){
            if(nums[i]!=0){x=nums[i];break;}
        }
        for(int i=0;i<n;i++){
            if(nums[i]!=0){nums[i]-=x;}
        }
        ans++;
        }
        return ans;
    }
};