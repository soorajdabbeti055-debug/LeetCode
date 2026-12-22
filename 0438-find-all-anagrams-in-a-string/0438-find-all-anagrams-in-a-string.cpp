class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
        vector<int>pcount(26,0);  
         for(char p1:p){
            pcount[p1-'a']++;
         }
         vector<int>ans;
         int j=0;
         int n=s.size();
        /*  for(int i=0;i<n;i++){
            vector<int>scount(26,0);
            j=i;
            int p2=p.size();
            while(j<n && p2!=0){
                scount[s[j]-'a']++;
                j++;
                p2--;
            }
            if(pcount==scount){
                ans.push_back(i);
            }
         } */
         vector<int>scount(26,0);
         int m=p.size();
         for(int i=0;i<n;i++){
            scount[s[i]-'a']++;
            if(i>=m){
                scount[s[i-m]-'a']--;
            }
            if(i>=m-1 && pcount==scount){
                ans.push_back(i-m+1);
            }
         }
         return ans;
    }
};