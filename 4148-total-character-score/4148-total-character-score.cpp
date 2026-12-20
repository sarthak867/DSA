class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        unordered_map<char , int> mp;
        for(int i=0; i<chars.size();i++){
            mp[chars[i]]=limits[i];
        }
        int ans =0;
        for(char c: word){
            if(mp.contains(c) && mp[c]>0){
                mp[c]--;
                ans++;
            }
        }
        return ans;
    }
};