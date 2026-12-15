class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        queue<string> q;
        unordered_map<string,int> mp;
        int steps = 1;

        for(auto word:wordList){
            mp[word]=1;
        }

        q.push(beginWord);

        while(!q.empty()){
            int sz = q.size();

            for(int i=0;i<sz;i++){
                string front = q.front();
                q.pop();
                if(front == endWord) return steps;
                for(int j = 0;j<front.length();j++){
                    string temp = front;
                    for(int k=0;k<26;k++){
                        temp[j] = 'a'+k;
                        auto it = mp.find(temp);
                        if(it!=mp.end() && it->second ==1 ){
                            q.push(temp);
                            it->second = 0 ;
                        }
                    }
                }
            }
            steps++;

        }

        return 0;
    }
};
