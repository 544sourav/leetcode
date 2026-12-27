var map = function(arr, fn) {
    const newarr = [];

    arr.forEach((x, index) => {
        const nx = fn(x, index);
        newarr.push(nx);
    });

    return newarr;
};