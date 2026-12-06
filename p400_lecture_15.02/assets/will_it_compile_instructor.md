# Will It Compile?: Instructor Notes

Lecture 15.02. Slides: Will It Compile?, after Topic 4. About 15 minutes, in pairs. Every answer was checked with g++ 11.4 and `-Wall -Wextra`.

## Part 1: Template It (about 5 minutes)

Students turn `printInts`, `printDoubles` and `printStrings` into one `printArray` template.

- Starter: `cpp/will_it_compile/template_it_starter.cpp`
- Solution: `cpp/will_it_compile/template_it_solution.cpp`

```cpp
template <typename T>
void printArray(const T arr[], int size) {
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}
```

Output:

```
3 7 12
4.5 22 61.3
Rex Ava Bo
```

Common slips:

- Changing every `int` to `T`, including `size` and `i`. Only the element type varies.
- Forgetting `template <typename T>` above the function.
- Leaving the old calls (`printInts(ages, 3)`) in `main`.

Ask: what is `printArray`'s contract? `T` must work with `<<`.

## Part 2: Predict (about 10 minutes)

Students write "compiles" or "error" for each call, and the output if it compiles, before testing.

| # | Call | Compiles? | Result | Why |
|:-:|---|:-:|---|---|
| 1 | `maxOf(10, 20)` | Yes | `20` | `T = int` |
| 2 | `maxOf('a', 'z')` | Yes | `z` | `T = char`; characters compare by code |
| 3 | `maxOf(3, 4.5)` | No | `no matching function for call to 'maxOf(int, double)'`; note: `deduced conflicting types for parameter 'T' ('int' and 'double')` | `T` is one type; deduction won't guess |
| 4 | `maxOf<double>(3, 4.5)` | Yes | `4.5` | Naming `T` allows the ordinary conversion of 3 to 3.0 |
| 5 | `maxOf(string("zebra"), string("apple"))` | Yes | `zebra` | `string`'s `>` compares the letters |
| 6 | `maxOf("zebra", "apple")` | Yes | `apple` (g++ 11.4) | `T = const char*`; `>` compares addresses. Unspecified result, no warning |
| 7 | `printArray(box, 2)` with two Toys | No | `no match for 'operator<<' (operand types are 'std::ostream' ... and 'const Toy')`, `[with T = Toy]`, 270 lines | Toy breaks the `<<` contract |

Files in `cpp/will_it_compile/`:

- `predict_compiles.cpp`: calls 1, 2, 4, 5 and 6, numbered in the output
- `call3_mixed.cpp`: call 3 (does not compile)
- `call7_toy.cpp`: call 7 (does not compile)

`predict_compiles.cpp` output:

```
1: 20
2: z
4: 4.5
5: zebra
6: apple
```

## Discussion Points

- **Loud versus silent.** Calls 3 and 7 refuse to compile, which is annoying but safe. Call 6 compiles, runs and gives the wrong answer. Ask which kind is worse.
- **Call 6 is unspecified.** Comparing two unrelated pointers has no guaranteed result. Another compiler or optimization level could print `zebra` and look correct by accident.
- **The contract has limits.** It can say "`T` has `>`." It can't say "and `>` means what you expect." Pointers satisfy the contract and still give the wrong meaning.
- **Reading call 7's error.** Find `[with T = Toy]`, `required from here` (the student's own line) and the first `error:`. Skip the rest. Clang words it differently; look for the line that names your own file.
