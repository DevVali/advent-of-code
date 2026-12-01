const { readFileSync } = require("node:fs");
const input = readFileSync(`${__dirname}/01_input.txt`, "utf8").split("\r\n");

// FIRST PART

function part1(input) {
    let rn = 50;
    let zeros = 0;

    for (let line of input) {
        const val = line.includes("L")
            ? Math.abs(Number(line.replace("L", ""))) * -1
            : Math.abs(Number(line.replace("R", "")));
        if (line.includes("L") && rn - Math.abs(val) < 0) {
            rn =
                100 * Math.abs(Math.floor((rn + val) / 100)) -
                Math.abs(rn - Math.abs(val));
        } else if (line.includes("R") && rn + Math.abs(val) > 100) {
            rn =
                Math.abs(rn + Math.abs(val)) -
                100 *
                    (Math.abs(Math.floor((rn + val) / 100)) +
                        (Math.abs(Math.floor(val / 100)) == 0 ? 1 : 0));
        } else {
            rn += val;
        }
        if (rn == 0 || rn == 100) zeros++;
    }

    return zeros;
}

// OUTPUT

console.log(part1(input));
