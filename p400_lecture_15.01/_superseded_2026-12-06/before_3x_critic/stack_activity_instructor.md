# Template It: Stack Edition: Instructor Notes

Lecture 15.01. Slides: Template It: Stack Edition, after Topic 3. About 15 minutes, in pairs. Every answer was checked with g++ 11.4 and `-Wall -Wextra`.

## What a Stack Is

A list where you only touch the top. `push` puts an item on top; `pop` takes the top item off and returns it. Last in, first out, like a stack of plates. Undo works this way: the newest action is undone first.

## Part 1: Template It (about 8 minutes)

Students turn `IntStack` into `Stack<T>`, then use a `Stack<string>` to undo a robot's moves.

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
Done: stack is empty
```

Common slips:

- Changing `count` (or `size()`) to `T`.
- Leaving `push(T value)` without `const T&`. It works; ask why `const T&` is better (a `T` might be big).
- Declaring `Stack moves;` without `<string>`.
- Writing `cout << "Undo " << moves.pop()`: on the last pass, "Undo " prints before the throw. Splitting it into `string last = moves.pop();` first avoids it.

Style discussion: `while (moves.size() > 0)` is the better loop. Exceptions shouldn't be normal control flow (11.01, When to Throw). The solution's `try` loop shows the exception firing. Accept either and ask which one they would rather read.

## Part 2: Will It Compile? (about 7 minutes)

Each question is its own file in `cpp/stack_activity/`, using `stack.h`.

| # | Code | Compiles? | Result | File |
|:-:|---|:-:|---|---|
| 1 | `Stack s; s.push(80);` | No | `class template argument deduction failed`; note: `couldn't deduce template parameter 'T'` | `q1_no_type.cpp` |
| 2 | `Stack<string> moves; moves.push("North"); cout << moves.pop();` | Yes | Prints `North` | `q2_strings.cpp` |
| 3 | `Stack<Toy> box;` (Toy has only `Toy(const string&)`) | No | `no matching function for call to 'Toy::Toy()'` | `q3_toy.cpp` |
| 4 | `Stack<double> energy; cout << energy.pop();` | Yes | `terminate called after throwing an instance of 'StackEmpty'`, `what(): stack is empty`, exit code 134 (aborted) | `q4_empty_pop.cpp` |
| 5 | `Stack<int> a; a.push(80); Stack<double> b = a;` | No | `conversion from 'Stack<int>' to non-scalar type 'Stack<double>' requested` | `q5_different_types.cpp` |

## Discussion Points

- **Question 2 versus Tuesday's C-string trap.** Here `T` is named as `string`, so `"North"` is converted on the way in. On Tuesday, `maxOf("zebra", "apple")` deduced `T` from the C-strings themselves.
- **Question 4: compiling isn't working.** The template checks types, not behavior. The throw is correct; nobody caught it.
- **Question 5: one pattern, two classes.** An `int` converts to a `double`, but `Stack<int>` and `Stack<double>` are separate classes with no conversion between them, the way Guitar and Drum had none on Tuesday.
