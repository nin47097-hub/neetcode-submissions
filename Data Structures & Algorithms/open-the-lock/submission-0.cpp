class Solution {
public:
    int openLock(vector<string>& deadends, string target) {
        unordered_set<string> visited(deadends.begin(), deadends.end());

        if (visited.count("0000")) {
            return -1;
        }

        queue<string> q;
      
        q.push("0000");
        visited.insert("0000");
        int steps = 0;

        while (!q.empty()) {
            int level = q.size();

            for (int i = 0; i < level; i++) {
                string current = q.front();
                q.pop();

                if (current == target) {
                    return steps;
                }

                for (int j = 0; j < 4; j++) {
                    char original = current[j];

                    for (int dir : {-1, 1}) {
                        int nextDigit = (original - '0' + dir + 10) % 10;
                        current[j] = nextDigit + '0';

                        if (!visited.count(current)) {
                            visited.insert(current);
                            q.push(current);
                        }
                    }

                    
                    current[j] = original;
                }
            }
            steps++;
        }

        return -1;
    }
};
