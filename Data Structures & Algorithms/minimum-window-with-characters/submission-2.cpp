class Solution {
public:
    string minWindow(string s, string t) {
        int n = s.length();
        int m = t.length();

        if(m>n)return "";

        unordered_map<char,int> freq;

        for(auto ch:t){
            freq[ch]++;
        }

        int need = freq.size();

        int l=0;
        int r=0;
        int found = 0;

        int start = -1;
        int minLength = 1e9;

        while(r<n){
            if(--freq[s[r]]==0)found++;

            while(found==need && l<=r){
                if(r-l+1<minLength){
                     minLength = min(minLength, r-l+1);
                     start = l;
                }
               
                if(++freq[s[l]]>0)found--;
                l++;

            }
            r++;
        }

        return start==-1?"":s.substr(start,minLength);
    }
};
