class Solution {
public:
    int characterReplacement(string s, int k) {
        int n=s.size();
        vector<int>freq(26,0);
        int left=0,cnt=0,maxfreq=0;
        for(int right=0;right<n;right++){
            freq[s[right]-'A']++;
            maxfreq=max(maxfreq,freq[s[right]-'A']);
            while(((right-left+1)-maxfreq)>k){
                freq[s[left]-'A']--;
                left++;
            }
            cnt=max(cnt,right-left+1);
        }
        return cnt;
    }
};