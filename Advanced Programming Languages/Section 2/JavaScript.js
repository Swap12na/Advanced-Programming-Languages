function makeMultiplier(factor) {
    return function(x) {
        return x * factor;
    };
}

let times3 = makeMultiplier(3);
console.log("3 * 5 =", times3(5));  // closure captures factor = 3

// Dynamic typing: JS will give NaN if operation is invalid
console.log(times3("hi"));          // NaN (not like Python!)
