class Solution {
public:
    vector<int> prisonAfterNDays(vector<int>& cells, int n) {
        if (n == 0) return cells;

        vector<int> temp(8, 0);
        for (int i = 1; i < 7; i++) {
            temp[i] = !(cells[i - 1] ^ cells[i + 1]);
        }
        cells = temp;

        int remaining = (n - 1) % 14;
        while (remaining--) {
            fill(temp.begin(), temp.end(), 0);
            for (int i = 1; i < 7; i++) {
                temp[i] = !(cells[i - 1] ^ cells[i + 1]);
            }
            cells = temp;
        }
        return cells;
    }
};