class Solution {
public:
    int countPrefixes(vector<string>& words, string s) {
        int cnt = 0;
        int n = words.size();
        for(int i=0;i<n;i++){
            if(s.find(words[i]) == 0) cnt++;
        }
        return cnt;
    }
};