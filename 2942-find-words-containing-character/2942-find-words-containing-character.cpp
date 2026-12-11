class Solution {
public:
    vector<int> findWordsContaining(vector<string>& words, char x) {
        vector<int>ans;
        int w=words.size();
        for(int i=0;i<w;i++){
            int k=words[i].size();
            for(int j=0;j<k;j++){
                if(words[i][j]==x){
                    ans.push_back(i);
                    break;
                }
            }
        }
        return ans;
    }
};