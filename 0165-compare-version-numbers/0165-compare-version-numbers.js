/**
 * @param {string} version1
 * @param {string} version2
 * @return {number}
 */
var compareVersion = function(version1, version2) {
    let i = 0, j = 0;
    let n = version1.length, m = version2.length;

    while(i < n || j < m) {
        let num1 = 0;

        while(i < n && version1[i] !== '.') {
            num1 = num1 * 10 + Number(version1[i]);
            i++;
        }

        let num2 = 0;

        while(j < m && version2[j] !== '.') {
            num2 = num2 * 10 + Number(version2[j]);
            j++;
        }

        if(num1 < num2) return -1;
        if(num1 > num2) return 1;

        i++;
        j++;
    }
    return 0;
};