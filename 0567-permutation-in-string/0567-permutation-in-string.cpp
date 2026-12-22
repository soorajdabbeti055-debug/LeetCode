class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        if(s1.size()>s2.size()) return false;
        int n=s2.size();
        unordered_map<char,int>mp;
        for(char s:s1){
            mp[s]++;
        }
        unordered_map<char,int>st;
        int j=0,k=s1.size();
        for(int i=0;i<n;i++){
                st[s2[i]]++;
                if((i-j+1)>k){
                        st[s2[j]]--;
                        if(st[s2[j]]==0){
                            st.erase(s2[j]);
                        }
                        j++;
                }
                if(mp==st){
                    return true;
                } 
        }
        return false;
    }
};