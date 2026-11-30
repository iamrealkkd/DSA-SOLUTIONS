class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {

        unordered_set<string> st(wordList.begin(), wordList.end());

        if(!st.count(endWord)) return 0;

        queue<string> q;
        q.push(beginWord);

        int level = 1;

        while(!q.empty()) {

            int size = q.size();

            for(int i = 0; i < size; i++) {

                string word = q.front();
                q.pop();

                if(word == endWord) return level;

                for(int i = 0; i < word.size(); i++) {

                    char original = word[i];

                    for(char ch = 'a'; ch <= 'z'; ch++) {

                        word[i] = ch;

                        string next = word;

                        if(st.count(next)) {
                            q.push(next);
                            st.erase(next);
                        }
                    }

                    word[i] = original;
                }
            }

            level++;
        }

        return 0;
    }
};