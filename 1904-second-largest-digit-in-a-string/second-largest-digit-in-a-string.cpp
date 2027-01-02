class Solution {
public:
    int secondHighest(string s) {
        int fst = -1;
        int scnd = -1;
        for(int i = 0 ; i < s.length() ; i++){
            if(s[i] >= 'a' && s[i] <= 'z') continue;
            else{
                if(s[i]-'0'> fst){
                    scnd = fst;
                    fst = s[i]-'0';
                } else if(s[i]-'0' > scnd && s[i]-'0' != fst) scnd = s[i]-'0';
            }
        }
        if(scnd == -1) return -1;
        return scnd;
    }
};