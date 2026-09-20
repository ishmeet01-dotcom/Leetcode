class Solution {
public:
    int reverseDegree(string s) {
        int n = s.size();
        long long sum = 0;
        for(int i = 0;i<n;i++){
            int rev = 26 - (s[i]-'a');
            sum += (long long)(i+1)*rev;

        }   
        return sum;     
    }
};