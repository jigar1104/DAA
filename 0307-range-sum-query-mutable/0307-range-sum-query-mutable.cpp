class NumArray {
private:
    vector<int> tree;
    vector<int> nums;
    int n;

    // Helper to add delta to the Binary Indexed Tree (1-based indexing)
    void add(int i, int delta) {
        for (; i <= n; i += i & -i) {
            tree[i] += delta;
        }
    }

    // Helper to get prefix sum from 1 to i
    int query(int i) {
        int sum = 0;
        for (; i > 0; i -= i & -i) {
            sum += tree[i];
        }
        return sum;
    }

public:
    NumArray(vector<int>& nums) {
        this->nums = nums;
        this->n = nums.size();
        tree.assign(n + 1, 0);

        // Initialize Fenwick Tree
        for (int i = 0; i < n; ++i) {
            add(i + 1, nums[i]);
        }
    }
    
    void update(int index, int val) {
        int delta = val - nums[index];
        nums[index] = val;
        add(index + 1, delta); // Convert to 1-based index
    }
    
    int sumRange(int left, int right) {
        // Query sum[0...right] - sum[0...left-1] (1-based index)
        return query(right + 1) - query(left);
    }
};

/**
 * Your NumArray object will be instantiated and called as such:
 * NumArray* obj = new NumArray(nums);
 * obj->update(index,val);
 * int param_2 = obj->sumRange(left,right);
 */