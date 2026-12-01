const { readFileSync } = require("node:fs");
const input = readFileSync(`${__dirname}/01_input.txt`, "utf8").split("\r\n");

// FIRST PART

function part1(input) {
    const map = input.reduce((o, count) => ({ ...o, [count]: 0 }), {});

    for (unique in map) {
        map[unique] = input.reduce((total, x) => total + (x == unique), 0);
    }

    const sorted = Object.keys(map)
        .map((key) => key)
        .sort((a, b) => {
            return map[b] - map[a];
        });

    const multi = sorted[0] * sorted[1] * sorted[2];

    return multi;
}

// SECOND PART

function part2(input) {
    const map = input.reduce((o, count) => ({ ...o, [count]: 0 }), {});

    for (unique in map) {
        map[unique] = input.reduce((total, x) => total + (x == unique), 0);
    }

    const sorted = Object.keys(map)
        .map((key) => key)
        .sort((a, b) => {
            return map[a] - map[b];
        });

    const multi = sorted[0] * sorted[1] * sorted[2];

    return multi;
}

// OUTPUT

console.log(part1(input));
console.log(part2(input));
