class Solution {
public:
    bool circularArrayLoop(vector<int>& nums) {
        int n = nums.size();

        for (int i = 0; i < n; i++) {
            bool dir = nums[i] > 0;
            int curr = i;
            vector<bool> visited(n, false);

            while (true) {
                if (visited[curr]) return true; // Cycle of length > 1
                visited[curr] = true;

                int next = ((curr + nums[curr]) % n + n) % n;

                // Self-loop or direction change
                if (next == curr || (nums[next] > 0) != dir) break;

                curr = next;
            }
        }

        return false;
    }
};