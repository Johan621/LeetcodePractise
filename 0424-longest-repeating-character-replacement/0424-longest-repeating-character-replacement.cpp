class Solution {
public:
    int characterReplacement(string s, int k) {
        vector<int> freq(26,0);
        int l=0,r=0;

        int maxfreq = 0;
        int maxlen = 0;
        while(r<s.size()){
            freq[s[r]-'A']++;
            maxfreq = max(maxfreq,freq[s[r]-'A']);

            int windowsize = r-l+1;
            if(windowsize-maxfreq>k){
                freq[s[l]-'A']--;
                l++;
            }
            maxlen = max(maxlen,r-l+1);
            r++;
        }
        return maxlen;
    }
};