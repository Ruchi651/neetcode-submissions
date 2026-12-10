class Solution {
public:
    int characterReplacement(string s, int k) {
        int l=0;
        int r=0;

        int n = s.length();
        unordered_map<int,int> freq;
        int maxFreq = 0;
        int ans = 0;

        while(r<n){
            freq[s[r]-'A']++;

            maxFreq = max(maxFreq,freq[s[r]-'A']);

            while((r-l+1)-maxFreq > k){
                freq[s[l]-'A']--;
                l++;
                for(int i=0;i<26;i++){
                    maxFreq = max(maxFreq,freq[i]);
                }
            }

            ans = max(ans, r-l+1);
            r++;

        }

        return ans;
    }
};
