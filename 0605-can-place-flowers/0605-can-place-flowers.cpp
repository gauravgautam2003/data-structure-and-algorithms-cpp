class Solution {
public:
    bool canPlaceFlowers(vector<int>& flowerbed, int n) {
        if(n == 0) return true;

        for(int i = 0; i < flowerbed.size(); i++) {
            if(flowerbed[i] == 0) {
                int emptyLeft = (i == 0 || flowerbed[i - 1] == 0);
                int emptyRight = (i == flowerbed.size() - 1 || flowerbed[i + 1] == 0);

                if(emptyLeft && emptyRight) {
                    flowerbed[i] = 1;
                    n--;
                    if(n == 0) return true;
                }
            }
        }
        return false;
    }
};