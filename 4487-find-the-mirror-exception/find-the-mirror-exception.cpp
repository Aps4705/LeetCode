class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        int n = nums.size();
        for(int i=0;i<n;i++){
            int rev=0;
            int temp = nums[i];
            while(temp!=0){
                int rem = temp%10;
                rev = rev*10 + rem;
                temp/=10;
            }
            int flag=0;
            for(int i=0;i<n;i++){
                if(nums[i]==rev){flag++;}
            }
            if(flag==0){return nums[i];}
        }
        return -1;
    }
};