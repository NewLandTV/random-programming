const rl = require("readline").createInterface({
  input: process.stdin,
  output: process.stdout
});

const answer = Math.floor(Math.random() * 50) + 1;
let turn = 7;

console.log("🎮 Number Guess Game");
console.log("Guess the number (1~50)");
console.log("You have 7 turns.\n");

const ask = () => {
  if (turn <= 0) {
    console.log(`💀 Game Over! Answer was ${answer}`);
    return rl.close();
  }

  rl.question(`Turn ${turn} > `, input => {
    const num = Number(input);

    if (!num || num < 1 || num > 50) {
      console.log("❗ Invalid input");
    } else if (num === answer) {
      console.log("🎉 You Win!");
      return rl.close();
    } else {
      console.log(num < answer ? "⬆ Higher" : "⬇ Lower");
      turn--;
    }
    ask();
  });
};

ask();