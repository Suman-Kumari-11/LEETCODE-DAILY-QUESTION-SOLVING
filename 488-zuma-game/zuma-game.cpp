#include <string>
#include <queue>
#include <unordered_set>
#include <algorithm>
#include <utility>

using namespace std;

class Solution {
    
    string clean(string s) {
        int n = s.size();
        for (int i = 0, j = 0; j <= n; ++j) {
            if (j < n && s[i] == s[j]) continue;
            if (j - i >= 3) {
                return clean(s.substr(0, i) + s.substr(j));
            }
            i = j;
        }
        return s;
    }

public:
    int findMinStep(string board, string hand) {
        sort(hand.begin(), hand.end());

        queue<tuple<string, string, int>> q;
        unordered_set<string> visited;

        q.push({board, hand, 0});
        visited.insert(board + "#" + hand);

        while (!q.empty()) {
            auto [currBoard, currHand, step] = q.front();
            q.pop();

            int bLen = currBoard.size();
            int hLen = currHand.size();

            for (int i = 0; i <= bLen; ++i) {
                for (int j = 0; j < hLen; ++j) {
            
                    if (j > 0 && currHand[j] == currHand[j - 1]) continue;

                
                    if (i > 0 && currBoard[i - 1] == currHand[j]) continue;

                    
                    bool pick = false;
                    if (i < bLen && currBoard[i] == currHand[j]) {
                        pick = true;
                    } else if (i > 0 && i < bLen &&
                               currBoard[i - 1] == currBoard[i] &&
                               currBoard[i] != currHand[j]) {
                        pick = true;
                    }

                    if (!pick) continue;

                    string nextBoard = currBoard.substr(0, i) + currHand[j] + currBoard.substr(i);
                    nextBoard = clean(nextBoard);

                    if (nextBoard.empty()) {
                        return step + 1;
                    }

                    string nextHand = currHand.substr(0, j) + currHand.substr(j + 1);
                    string state = nextBoard + "#" + nextHand;

                    if (visited.insert(state).second) {
                        q.push({nextBoard, nextHand, step + 1});
                    }
                }
            }
        }

        return -1;
    }
};