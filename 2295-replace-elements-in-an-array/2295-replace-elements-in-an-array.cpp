class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n=nums.size();
        int rows=operations.size();
      /*   for(int i=0;i<n;i++){
            for(int j=0;j<rows;j++){
                if(nums[i]==operations[j][0]){
                    nums[i]=operations[j][1];
                }
            }
        } */
        unordered_map<int,int>mp;
        for(int i=0;i<n;i++){
            mp[nums[i]]=i;
        }
        vector<int>v;
        for(int i=0;i<rows;i++){
            int oldval=operations[i][0];
            int newval=operations[i][1];
            auto it=mp.find(oldval);
            if(it!=mp.end()){
                int idx=it->second;
                nums[idx]=newval;
                mp.erase(it);
                mp[newval]=idx;
            }
        }
        return nums;
    } 
};