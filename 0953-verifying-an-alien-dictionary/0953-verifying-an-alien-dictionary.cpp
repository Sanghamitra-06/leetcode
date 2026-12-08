class Solution {
public:
    bool isAlienSorted(vector<string>& words, string order) {
        int rank[26]={0};
        for(int i=0;i<static_cast<int>(order.size());i++){
            rank[order[i]-'a']=i;
        }
        for(int i=0;i+1<static_cast<int>(words.size());i++){
            const string &w1=words[i];
            const string &w2=words[i+1];
            int mini=static_cast<int>(min(w1.size(), w2.size()));
            bool found=false;
            for(int j=0;j<mini;j++){
                if(w1[j]!=w2[j]){
                    if(rank[w1[j]-'a']>rank[w2[j]-'a']){
                        return false;
                    }
                    found=true;
                    break;
                }
            }
            if(!found && w1.size()>w2.size()){
                return false;
            }
        }
        return true;
    }
};