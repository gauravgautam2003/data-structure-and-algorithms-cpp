/**
 * @param {number[]} flowerbed
 * @param {number} n
 * @return {boolean}
 */
var canPlaceFlowers = function(flowerbed, n) {
    if(n === 0) return true

    for( let i = 0; i < flowerbed.length; i++) {
        if(flowerbed[i] === 0) {
            let emptyLeft = (i === 0 || flowerbed[i - 1] === 0)
            let emptyRight = (i === flowerbed.length - 1 || flowerbed[i + 1] === 0)

            if(emptyLeft && emptyRight) {
                flowerbed[i] = 1
                n--
                if(n === 0) return true
            }
        }
    }
    return false
};