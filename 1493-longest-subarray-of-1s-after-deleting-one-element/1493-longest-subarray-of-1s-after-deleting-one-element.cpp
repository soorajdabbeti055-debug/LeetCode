class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n=nums.size();
        if(n==1) return 0;
        int z=0;
        int left=0,cnt=0;
        for(int i=0;i<n;i++){
          if(nums[i]==0){
            z++;
          }
           while(left<n && z>1){
                if(nums[left]==0){
                    z--;
                }
                left++;
            }
            cnt=max(cnt,i-left);
        }
        return cnt;
    }
};