class Solution {
public:
    int minDeletion(string s, int k) {
        int n=s.size();
        unordered_map<char,int>mp;
        for(char s1:s){
            mp[s1]++;
        }
        int m=0,count=0;
        while(mp.size()>k){
            m++;
            for(int i=0;i<n;i++){
                if(mp.count(s[i]) && mp[s[i]]==m){
                    count+=mp[s[i]];
                    mp.erase(s[i]);
                }
                if(mp.size()<=k){
                    return count;
                }
            }
        }
        return count; 
    }
};