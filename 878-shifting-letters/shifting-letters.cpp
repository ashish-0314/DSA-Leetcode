class Solution {
public:
    string shiftingLetters(string s, vector<int>& shifts) {
        int n = shifts.size();
        int inc = 0;
        for(int i = n - 1; i >= 0; i--){
            inc = (inc + shifts[i]) % 26;
            shifts[i] = inc;
        }

        for(int i = 0; i < n; i++){
            s[i] = 'a' + (s[i] - 'a' + shifts[i]) % 26;
        }

        return s;
    }
};