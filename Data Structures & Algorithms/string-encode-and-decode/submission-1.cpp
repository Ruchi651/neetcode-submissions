class Solution {
public:

    string encode(vector<string>& strs) {
        string res;

        for(auto s: strs){
            res+= to_string(s.length()) + "#" + s;
        }

        return res;
    }

    vector<string> decode(string s) {
        int i =0;
        vector<string> ans;
        int j=0;

        while(i<s.length()){
            j=i;
            while(s[j]!='#'){
                j++;
            }
            int length = stoi(s.substr(i,j-i));

            ans.push_back(s.substr(j+1,length));
            i=j+1+length;
        }

        return ans;
    }
};
