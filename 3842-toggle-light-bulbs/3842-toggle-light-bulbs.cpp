class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int>ans;
        vector<int>freq(101,0);
        for(int b:bulbs){
            freq[b]++;
        }
        for(int i=1;i<=100;i++){
            if(freq[i]==0){
                continue;
            }
            else if(freq[i]%2!=0){
                ans.push_back(i);
            }
        }
        return ans;
    }
};