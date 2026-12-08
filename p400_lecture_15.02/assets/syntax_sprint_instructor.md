# Syntax Sprint: Instructor Notes

Lecture 15.02. Slides: Syntax Sprint, after Topic 4. Four rounds; students keep one file the whole time. Every result was checked with g++ 11.4 and `-Wall -Wextra`.

## Round 1: Write It, Test It

The instruction slide asks students to write `twice` and test it with `4`, `2.5` and `string("ho")`, predicting first. The answer is on the next slide.

```cpp
template <typename T>
T twice(T x) {
    return x + x;
}

int main() {
    cout << twice(4) << endl;               // T = int
    cout << twice(2.5) << endl;             // T = double
    cout << twice(string("ho")) << endl;    // T = string
    return 0;
}
```

Output:

```
8
5
hoho
```

- `2.5 + 2.5` is `5.0`; `cout` prints it as `5`.
- For a `string`, `+` joins the two copies.
- Common slips: forgetting `template <typename T>`; writing `int` for the return type.

Solution: `cpp/syntax_sprint/sprint_solution.cpp`

## Rounds 2 to 4: Break It

| Round | Change | Result | Why | File |
|:-:|---|---|---|---|
| 2 | Delete `template <typename T>` | `error: 'T' does not name a type` (also `'twice' was not declared in this scope` at the call) | Without the template line, `T` is an undeclared name | `break3_no_template_line.cpp` |
| 3 | `twice("ho")` instead of `twice(string("ho"))` | `error: invalid operands of types 'const char*' and 'const char*' to binary 'operator+'`, with `required from here` at the call | `T` is `const char*`; two pointers can't be added. `twice` needs `+` | `break4_c_string.cpp` |
| 4 | Add `twice<int>(2.7)` | Compiles and prints `4`, with no warning under `-Wall -Wextra` | Naming `T` as `int` converts `2.7` to `2` on the way in | `break5_name_int.cpp` |

All files are in `cpp/syntax_sprint/`. Students undo each change before the next round.

## Discussion Points

- **One template, three meanings of `+`.** Adding for numbers, joining for strings, and an error for pointers. The template doesn't decide what `+` means; the type does.
- **Round 3 is the Hidden Contract.** `twice` needs `+`, and the declaration `T twice(T x)` doesn't say so.
- **Round 4 is You Choose the Direction.** Most students predict `5.4`. Only `-Wconversion` would warn.
