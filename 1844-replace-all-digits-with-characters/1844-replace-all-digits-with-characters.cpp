class Solution {
public:
    string replaceDigits(string s) {
        unordered_map<char,int> chartoidx;
        vector<char> idxtochar(26);
        for(int i=0;i<26;i++){
            char ch='a'+i;
            chartoidx[ch]=i;
            idxtochar[i]=ch;
        }
        for(size_t i=1;i<s.size();i+=2){
            int baseid=chartoidx[s[i-1]];
            int shift=s[i]-'0';
            s[i]=idxtochar[baseid+shift];

        }
        return s;
    }
};