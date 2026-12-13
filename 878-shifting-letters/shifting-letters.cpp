class Solution {
public:
    string shiftingLetters(string s, vector<int>& shifts) {
        int n = shifts.size();
        long long inc = 0;
        for(int i = n-1; i >=0; i--){
            inc+=shifts[i];
            s[i] = 'a' + (s[i] - 'a' + inc) % 26;
        }
        return s;
    }
};