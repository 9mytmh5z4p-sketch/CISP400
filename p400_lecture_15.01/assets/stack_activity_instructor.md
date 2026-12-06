# Template It: Stack Edition: Instructor Notes

Lecture 15.01. Slides: Template It: Stack Edition, after Topic 3. About 15 minutes, in pairs. Every answer was checked with g++ 11.4 and `-Wall -Wextra`.

## What a Stack Is

A list where you only touch the top. `push` puts an item on top; `pop` takes the top item off and returns it. Last in, first out, like a stack of plates. Undo works this way: the newest action is undone first.

## Part 1: Template It (about 8 minutes)

Students turn `IntStack` into `Stack<T>`, then use a `Stack<string>` to undo a robot's moves, checking `size()` before each pop.

- Starter: `cpp/stack_activity/stack_starter.cpp` (prints `40` then `65`)
- Solution: `cpp/stack_activity/stack_solution.cpp`

The starter already has `StackFull` and `StackEmpty`, both public children of `runtime_error`. No standard exception says "full" or "empty," so they are custom, following Topic 3's rule.

What changes:

| Line | From | To |
|---|---|---|
| Above the class | (nothing) | `template <typename T>` |
| Storage | `int items[CAPACITY];` | `T items[CAPACITY];` |
| `push` | `void push(int value)` | `void push(const T& value)` |
| `pop` | `int pop()` | `T pop()` |
| `count`, `size()` | `int` | stay `int` |

The bodies of `push` and `pop` don't change.

Solution output:

```
Undo East
Undo East
Undo North
```

The loop is `while (moves.size() > 0)`: check, don't crash.

Common slips:

- Changing `count` (or `size()`) to `T`.
- Leaving `push(T value)` without `const T&`. It works; ask why `const T&` is better (a `T` might be big).
- Declaring `Stack moves;` without `<string>`.
- Looping with `while (true)` inside a `try` and letting `StackEmpty` end it. It works, but exceptions shouldn't be normal control flow (11.01, When to Throw). The exception is for the caller who forgot to check, which is question 4.
- In that `try` version, writing `cout << "Undo " << moves.pop()` prints "Undo " before the throw on the last pass.

## Part 2: Will It Compile? (about 7 minutes)

Each question is its own file in `cpp/stack_activity/`, using `stack.h`.

| # | Code | Compiles? | Result | File |
|:-:|---|:-:|---|---|
| 1 | `Stack s; s.push(80);` | No | `class template argument deduction failed`; note: `couldn't deduce template parameter 'T'` | `q1_no_type.cpp` |
| 2 | `Stack<string> moves; moves.push(80);` | No | `cannot convert 'int' to 'const std::__cxx11::basic_string<char>&'`; note: `initializing argument 1 of 'void Stack<T>::push(const T&) [with T = std::__cxx11::basic_string<char>]'` | `q2_int_to_string.cpp` |
| 3 | `Stack<int> today; today.push(80); Stack<Stack<int>> history; history.push(today); cout << history.size();` | Yes | Prints `1`. The file also pops the stored stack and prints `Readings that day: 2` | `q3_stack_of_stacks.cpp` |
| 4 | `Stack<double> energy; cout << energy.pop();` | Yes | `terminate called after throwing an instance of 'StackEmpty'`, `what(): stack is empty`, exit code 134 (aborted) | `q4_empty_pop.cpp` |
| 5 | `Stack<int> a; a.push(80); Stack<double> b = a;` | No | `conversion from 'Stack<int>' to non-scalar type 'Stack<double>' requested` | `q5_different_types.cpp` |

## Discussion Points

- **Question 2: no automatic int-to-string.** Students from Python or JavaScript expect `80` to become `"80"`. C++ has no such conversion; `to_string(80)` does it on purpose. (A C-string like `"North"` does convert, which is why Part 1 works.)
- **Question 3: templates compose.** `Stack<Stack<int>>` is a stack whose items are whole stacks, the same idea as `vector<vector<int>>`. It works because `Stack<int>` keeps Stack's contract: a default constructor, and safe copying (the array is inside it).
- **Question 4: compiling isn't working.** The caller didn't check `size()`, and nobody caught the throw. This is what `StackEmpty` is for. The template checks types, not behavior.
- **Question 5: one pattern, two classes.** An `int` converts to a `double`, but `Stack<int>` and `Stack<double>` are separate classes with no conversion between them, the way Guitar and Drum had none on Tuesday.
