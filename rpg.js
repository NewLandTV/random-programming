const rl = require("readline").createInterface({ input: process.stdin, output: process.stdout });

let p = { hp: 30, atk: 5, score: 0 };
let e;

const spawn = () => e = { hp: 10 + p.score, atk: 3 + p.score };
const draw = () => {
  console.clear();
  console.log(`
+------------------+
|   ASCII RPG      |
+------------------+
Player HP: ${p.hp}  ATK: ${p.atk}  SCORE: ${p.score}
Enemy  HP: ${e.hp}  ATK: ${e.atk}

[1] Attack
[2] Upgrade (5 score)
`);
};

const turn = () => {
  if (p.hp <= 0) return console.log("💀 GAME OVER");
  if (e.hp <= 0) {
    p.score++;
    spawn();
  }
  draw();
  rl.question("> ", a => {
    if (a == 1) e.hp -= p.atk;
    if (a == 2 && p.score >= 5) {
      p.score -= 5;
      p.atk += 2;
      p.hp += 5;
    }
    if (e.hp > 0) p.hp -= e.atk;
    turn();
  });
};

spawn();
turn();