class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        unordered_map<int,int>mp;
        for(int num:nums){
            mp[num]++;
        }
        for(int n:nums){
            int k=0,m=n;
            while(n!=0){
                int rem=n%10;
                k=k*10+rem;
                n/=10;
            }
            if(mp.find(k)==mp.end()){
                return m;
            }
        }
        return -1;
    }
};