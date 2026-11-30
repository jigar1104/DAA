#include <vector>

class Solution {
private:
    void fill(std::vector<std::vector<int>>& grid, int r, int c, int size, int val) {
        if (size == 1) {
            grid[r][c] = val;
            return;
        }
        
        int half = size / 2;
        int block = half * half; // Number of elements in each sub-quadrant
        
        // 1. Top-Right quadrant ( smallest range )
        fill(grid, r, c + half, half, val + 0 * block);
        
        // 2. Bottom-Right quadrant
        fill(grid, r + half, c + half, half, val + 1 * block);
        
        // 3. Bottom-Left quadrant
        fill(grid, r + half, c, half, val + 2 * block);
        
        // 4. Top-Left quadrant ( largest range )
        fill(grid, r, c, half, val + 3 * block);
    }

public:
    std::vector<std::vector<int>> specialGrid(int n) {
        int size = 1 << n; // 2^n
        std::vector<std::vector<int>> grid(size, std::vector<int>(size));
        
        fill(grid, 0, 0, size, 0);
        
        return grid;
    }
};