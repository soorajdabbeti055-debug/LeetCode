class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        long long sum=0;
        for(int i=0;i<n;i++){
            sum+=nums[i];
        }
        int iv=0;
        long long fs=0;
        int i1=0,i2=n;
        long long min_diff=LLONG_MAX;
        for(int i=0;i<n;i++){
            fs+=nums[i];
            i1+=1;
            i2-=1;
            long long front_avg=fs/i1;
            long long back_avg = (i2 == 0) ? 0 : (sum - fs) / i2;
            long long diff=abs(front_avg-back_avg);
            if(diff<min_diff){
                iv=i;
                min_diff=diff;
            }
        }
        return iv;
    }
};