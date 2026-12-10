class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int n = s1.size();
        int m = s2.size();

        unordered_map<char,int> freqs1;
        unordered_map<char,int> freqs2;

        if(n>m)return false;

        for(int i=0;i<n;i++){
            freqs1[s1[i]]++;
            freqs2[s2[i]]++;
        }

        if(freqs1 == freqs2)return true;

        int l = 0;
        int r = n;

        while(r<m){
            freqs2[s2[r]]++;
             if (--freqs2[s2[l]] == 0) freqs2.erase(s2[l]);
             l++;
            r++;

            if(freqs1 == freqs2)return true;
        }

    return false;
    }
};
