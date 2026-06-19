class Solution {
public:
    int longestPalindrome(string s) {
        vector<int>freqLower(26,0);
        vector<int>freqUpper(26,0);
        for(int i=0;i<s.length();i++){
            char ch=s[i];
            if(ch>='a' and ch<='z'){
              freqLower[ch-'a']++;
            }
            else{
               freqUpper[ch-'A']++;
            }
        }
        int count=0;
        int odd=0;

        for(int i=0;i<26;i++){
            //lower
            if(freqLower[i]%2==0){
                count+=freqLower[i];
            }
            else{
                count+=freqLower[i]-1;
                odd=1;
            }
            //upper
            if(freqUpper[i]%2==0){
                count+=freqUpper[i];
            }
            else{
                count+=freqUpper[i]-1;
                odd=1;
            }
        }
        return count+odd;
    }
};