/**
 * @param {number[]} arr
 * @param {Function} fn
 * @return {number[]}
 */
var filter = function(arr, fn) {
    const newarr = [];
    arr.forEach((x,i,arr)=>{
        const nx = fn(x,i,arr);
        if(nx) newarr.push(x);
    })
    return newarr;
};