class Solution {
public:
    int findPoisonedDuration(vector<int>& timeSeries, int duration) {
        int size = timeSeries.size();
        int result = 0;

        for(int i = 0; i < size - 1; i++) {
            int diff = timeSeries[i + 1] - timeSeries[i];
            result += diff > duration ? duration : diff;
        }

        return size ? result + duration : 0;
        
    }
};