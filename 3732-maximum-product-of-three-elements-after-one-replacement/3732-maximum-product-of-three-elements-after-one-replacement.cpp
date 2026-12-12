class Solution {
public:
    long long maxProduct(vector<int>& nums) {
       /*  sort(nums.begin(),nums.end());
        int n=nums.size();
        if(n<3) return 0;
        vector<int>vec;
        int f=0,l=n-1;
        for(int i=0;i<2;i++){
            if(abs(nums[f])>abs(nums[l])){
                vec.push_back(nums[f]);
                f++;
            }
            else{
                vec.push_back(nums[l]);
                l--;
            }
        }
        long long  f1=1LL*abs(vec[0]*vec[1])*100000;
        return f1; */

        //optimized solution

        long long m1=0,m2=0;
        for(int x:nums){
            long long val=abs((long long)x);
            if(val>m1){
                m2=m1;
                m1=val;
            }
            else if(val>m2){
                m2=val;
            }
        }
        return m1*m2*100000LL;
    }
};