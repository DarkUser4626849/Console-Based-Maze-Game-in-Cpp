# Console-Based Maze Game

A small text adventure for the terminal, written in C++. You enter a labyrinth and make choices in each room. One wrong answer and the game is over.

## How to Play

- Read the question the game asks, then type your answer and press Enter.
- Answers are typed in lowercase, for example `right`, `left`, `yes` or `no`.
- If you type something the game doesn't expect, it asks again.
- Survive all three rooms to win.

## Rooms

| Room | Choices | Notes |
|------|---------|-------|
| 1 | `right` / `left` | Both paths are safe. A warm-up. |
| 2 | `right` (mutant), `left` (arrows), `straight` (dogs) | Each path has a different danger. |
| 3 | `storm`, `cobra`, `assassins`, `platforms` | Each choice asks a follow-up question. |

More rooms are coming.

## Requirements

- A C++ compiler such as `g++` or `clang++`
- Any C++11 (or newer) standard library

## Build and Run

Because the file name contains spaces, wrap it in quotes:

```bash
g++ "console-based maze game.cpp" -o maze
./maze
```

On Windows (MinGW):

```bash
g++ "console-based maze game.cpp" -o maze.exe
maze.exe
```

## Example Session

```
You entered the labyrinth, go right or left? right
You run through countless spiders and reach the end of the path!
Go right (mutant), Go left (arrows) or straight (dogs)? straight
Wild dogs! Run faster? (yes/no) yes
You outrun the dogs!
Choose: storm, cobra, assassins or platforms? platforms
Lava below! Type jump jump
You made it to the end of the path!
You survived! (More rooms coming.)
```

A losing run:

```
You entered the labyrinth, go right or left? left
You run through the spike traps and reach the end of the path
Go right (mutant), Go left (arrows) or straight (dogs)? left
An arrow hits you in the chest.
You lose!
```

## Code Structure

- `ask()` prints a question and returns the player's answer. The game exits cleanly if input ends.
- `roomOne()`, `roomTwo()`, `roomThree()` each return `true` if the player survives and `false` if not.
- `main()` runs the rooms in order and stops at the first one the player fails.

## Ideas for Future Rooms and Features

- Accept uppercase answers and extra spaces (for example `Right`)
- A helper that keeps asking until the answer is in a list of valid options
- More rooms, items and an inventory
- A "play again" option at the end

## License

Add your license here, for example MIT.
