class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        if(s1.size()>s2.size()) return false;
        vector<int> freq1(26,0);
        vector<int> freq2(26,0);
        int i=0;
        while(i<s1.size()){
            freq1[s1[i]-'a']++;
            freq2[s2[i]-'a']++;
            i++;
        }
        if(freq1 == freq2) return true;
        int l=0,r=s1.size();
        while(r<s2.size()){
            freq2[s2[r]-'a']++;
            freq2[s2[l]-'a']--;
            if(freq1 == freq2) return true;
            r++;
            l++;
        }
        return false;
    }
};