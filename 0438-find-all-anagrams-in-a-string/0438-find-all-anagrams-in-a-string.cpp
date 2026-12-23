class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
        vector<int> freq(26,0);
        vector<int> window(26,0);
        vector<int> result;

        int n = s.size();
        int k = p.size();
        for(char ch:p){
            freq[ch -'a']++;
        }

        for(int i =0;i<n;i++){
            window[s[i] -'a']++;

            if(i>=k) window[s[i-k]-'a']--;
            if(window == freq) result.push_back(i-k+1);
        }

        return result;
    }
};