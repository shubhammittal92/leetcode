class Solution {
public:
    int n;

    pair<int, int> getcoord(int s) {
        int row = n - 1 - (s - 1) / n;
        int col = (s - 1) % n;
        if ((n % 2 == 1 && row % 2 == 1) || (n % 2 == 0 && row % 2 == 0))
            col = n - 1 - col;
        return make_pair(row, col);
    }

    int snakesAndLadders(vector<vector<int>>& board) {
        n = board.size();
        int steps = 0;
        queue<int> que;
        vector<bool> seen(n * n + 1, false);

        que.push(1);
        seen[1] = true;

        while (!que.empty()) {
            int N = que.size();
            while (N--) {
                int x = que.front();
                que.pop();

                if (x == n * n)
                    return steps;

                for (int k = 1; k <= 6; ++k) {
                    int next = x + k;
                    if (next > n * n) break;

                    pair<int, int> coord = getcoord(next);
                    int r = coord.first;
                    int c = coord.second;

                    int dest = board[r][c] == -1 ? next : board[r][c];
                    if (!seen[dest]) {
                        seen[dest] = true;
                        que.push(dest);
                    }
                }
            }
            ++steps;
        }
        return -1;
    }
};

