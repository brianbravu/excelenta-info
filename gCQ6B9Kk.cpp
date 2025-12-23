// problema: https://leetcode.com/problems/word-ladder/

class Solution {
public:
    
    bool diffByOne(const string &word1, const string &word2) {
        int count = 0;
        for (int i = 0; i < word1.length(); ++i) {
            if (word1[i] != word2[i]) {
                ++count;
            }
        }
        
        return count == 1;
    }
    
    int bfs(const string &beginWord, const string &endWord, vector<string>& wordList) {
        queue<pair<string, int>> q;
        q.push({beginWord, 1});
        while (!q.empty()) {
            auto current = q.front();
            if (current.first == endWord) {
                return current.second;
            }
            q.pop();
            
            for (string &word : wordList) {
                if (word != "" && diffByOne(word, current.first)) {
                    q.push({word, current.second+1});
                    word = "";
                }
            }
        }
        return 0;
    }
    
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        // TODO: use a map / unordered_set to not iterate 5000 words on line 25, but instead
        // try all possibilities of changing 1 character.
        return bfs(beginWord, endWord, wordList);
    }
};