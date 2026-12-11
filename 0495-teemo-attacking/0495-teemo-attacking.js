/**
 * @param {number[]} timeSeries
 * @param {number} duration
 * @return {number}
 */
var findPoisonedDuration = function(timeSeries, duration) {
    const size = timeSeries.length
    let result = 0

    for(let i = 0; i < size - 1; i++) {
        let diff = timeSeries[i+1] - timeSeries[i]
        result += diff > duration ? duration : diff
    }

    return size ? duration + result : 0
};