# Exceptions Coding Lab: Instructor Notes

Lecture 14.02. Slides: Coding Lab, after Topic 5.

## Part 1: Build It (about 10 minutes)

Students write `AgeError` (a public child of `runtime_error`), `checkAge()` (throws `AgeError` for a negative age and `out_of_range` for an age over 50), a `Pet` whose constructor and destructor print, and a loop in `main` over {3, -1, 99} with a `try` that builds a Pet and calls `checkAge()`, catching `AgeError` and then `exception`.

Solution: `cpp/lab_solution.cpp`

```
Pet built: Rex
Age OK: 3
~Pet: Rex
Pet built: Rex
~Pet: Rex
Age problem: age can't be negative: -1
Pet built: Rex
~Pet: Rex
Something else: no pet lives to 99
```

## Part 2: What Can Go Wrong (about 15 minutes)

One change at a time: predict, compile and run, then restore. Each broken version is in `cpp/lab_breaks/`. Results were checked with g++ 11.4 and `-Wall -Wextra`.

| # | Change | File | Result |
|:-:|---|---|---|
| 1 | `catch (exception e)` | `break1_catch_by_value.cpp` | Age 99 prints `Something else: std::exception`; warning `catching polymorphic type 'class std::exception' by value` |
| 2 | Catches swapped | `break2_order_swapped.cpp` | Age -1 prints `Something else: age can't be negative: -1`; warning `exception of type 'AgeError' will be caught by earlier handler` (even without `-Wall`) |
| 3 | `class AgeError : runtime_error` | `break3_no_public.cpp` | Compile error: `'virtual const char* std::runtime_error::what() const' is inaccessible within this context` |
| 4 | No `try` or catches | `break4_no_try.cpp` | Age 3 works; age -1 prints `Pet built: Rex`, then `terminate called after throwing an instance of 'AgeError'` and `what(): age can't be negative: -1`. The `~Pet` line never prints. |
| 5 | `throw new AgeError(...)` | `break5_throw_pointer.cpp` | Age -1: `terminate called after throwing an instance of 'AgeError*'` |
| 6 | `~Pet()` throws | `break6_throwing_destructor.cpp` | `terminate` at the end of the first iteration (age 3): `what(): a Pet refused to leave`; warning `'throw' will always call 'terminate'` |

## Discussion Points

- **Silent versus loud.** Changes 1 and 2 run and print the wrong thing. Changes 3 through 6 refuse to compile or crash. Ask which kind is more dangerous, and why g++'s warnings matter.
- **Change 3.** The error points at `e.what()` inside the catch, not at the class line where `public` is missing. With private inheritance, `main` cannot see that an `AgeError` is a `runtime_error`, so even its `what()` is off limits. This is 11.02's Forgot public, in exception form.
- **Change 4.** No `~Pet` line before the abort: when nothing catches an exception, C++ may skip unwinding entirely before calling `terminate`.
- **Change 5.** `throw new` throws a pointer. The catches are looking for objects, so none match. Always throw by value and catch by `const` reference.
- **Change 6.** It ends the program even for age 3, where no other exception is active: destructors are `noexcept`, and throwing out of any `noexcept` function calls `terminate`.
