class Solution {
private:
    Node* solve(vector<vector<int>>& grid, int r, int c, int size) {
        // Check if all elements in the current sub-grid are identical
        bool isSame = true;
        int val = grid[r][c];
        for (int i = r; i < r + size; ++i) {
            for (int j = c; j < c + size; ++j) {
                if (grid[i][j] != val) {
                    isSame = false;
                    break;
                }
            }
            if (!isSame) break;
        }

        // Base case: All elements in the sub-grid are equal
        if (isSame) {
            return new Node(val == 1, true);
        }

        // Divide into 4 quadrants
        int half = size / 2;
        Node* topLeft = solve(grid, r, c, half);
        Node* topRight = solve(grid, r, c + half, half);
        Node* bottomLeft = solve(grid, r + half, c, half);
        Node* bottomRight = solve(grid, r + half, c + half, half);

        // Internal non-leaf node (val can be set to true/false, standard convention uses true/1)
        return new Node(true, false, topLeft, topRight, bottomLeft, bottomRight);
    }

public:
    Node* construct(vector<vector<int>>& grid) {
        return solve(grid, 0, 0, grid.size());
    }
};