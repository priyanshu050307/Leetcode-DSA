class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int> freq;
        for(char ch: s){
            freq[ch]++;
        }
        vector<int> frequencies;
        for(auto &p: freq){
            frequencies.push_back(p.second);
        }
        sort(frequencies.begin(),frequencies.end());
        int deletion = 0;
        int distinction = frequencies.size();
        for(int i=0;i<distinction - k;i++){
            deletion+= frequencies[i];
        }
        return deletion;
    }
};