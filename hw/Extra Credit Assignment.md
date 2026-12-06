# Extra Credit Assignment: Personalized C++ Program with Inheritance, Polymorphism, and Persistent Records

## Assignment Overview

Create a complete C++ program based on a creative theme of your choice. Your program must combine an inheritance hierarchy, polymorphic behavior, a resource-owning class that manages its own memory correctly, file persistence, and a component test method in one coherent scenario. Everyone must meet the same technical requirements, but your theme, prompts, names, calculations, and output design should be your own.

This assignment brings together techniques from the whole semester and is larger than a regular homework. Plan your class design before you start coding. The program must compile, run, and produce output that makes sense for the chosen theme.

## Common Program Standards

- Compile with C++17 or greater in a Linux environment, without compiler warnings.
- Include a source-file header and a Program Greeting.
- Use function prototypes above `main()` and definitions below `main()`.
- Keep `main()` as the coordinator and do not use global variables. Named constants are allowed.
- Do not use C-style `.h` header files.
- Do not use `<vector>`, `<array>`, maps, stacks, queues, or any library container or data-structure class. `std::string`, `<fstream>`, `<iomanip>`, `<ctime>`, `<chrono>`, and `<cassert>` are allowed.
- The program must produce logically consistent output.

## Background: Copying Objects Through a Base-Class Pointer with `clone()`

Your collection class stores derived objects through base-class pointers, so it can hold several types of records at once. That creates a copying problem. Suppose the collection holds a `Vehicle*` that points to a `Truck`, and you try to copy the object:

```cpp
Vehicle* v = new Truck("Ford", 4.5);   // Vehicle is an abstract base class
Vehicle* copy = new Vehicle(*v);       // Error: Vehicle is abstract
```

The copy constructor is chosen at compile time from the pointer's type, `Vehicle`, not from the object's actual type, `Truck`. C++ has no virtual copy constructor, so there is no direct way to say "copy whatever this object really is."

The standard solution is a virtual function named `clone()`. Each class overrides it to return a new copy of itself. Each derived class knows its own type, so its override can call its own copy constructor:

```cpp
class Vehicle {
public:
    virtual ~Vehicle() = default;
    virtual Vehicle* clone() const = 0;      // each derived class must say how to copy itself
};

class Truck : public Vehicle {
public:
    Truck* clone() const override {
        return new Truck(*this);             // calls Truck's copy constructor
    }
};
```

Because `clone()` is virtual, calling it through a base-class pointer runs the correct derived version. Your collection can then copy a mix of record types, and each one is copied as its true type:

```cpp
for (int i = 0; i < size; i++)
    items[i] = other.items[i]->clone();      // a Truck clones as a Truck, a Car as a Car
```

Keep two jobs separate:

- **`clone()` copies the right type.** It creates a new object of the same derived class.
- **The copy constructor makes the copy independent.** `clone()` calls it, so if a derived class owns dynamic memory, its copy constructor must allocate new storage. Otherwise `clone()` still produces a shallow copy.

Your collection's deep copy comes from both working together. The collection allocates its own new array, and `clone()` gives every element its own new object rather than a shared pointer. Every object that `clone()` creates was made with `new`, so the collection must eventually `delete` it.

## Technical Requirements: 5 Required Tasks

### Task 1: Establish a Personalized Program

- **1.1.** Add a source-file header with your name, assignment name, and a two- to three-sentence description of your theme.
- **1.2.** Display a Program Greeting at the start with your name, program title, purpose, and the current date read from the system clock using `std::time` with `std::localtime`, or `<chrono>`. Do not use Windows-only functions such as `ctime_s`.
- **1.3.** Use theme-specific names for your classes, functions, and variables, and theme-specific wording in prompts and output.
- **1.4.** Display a menu with four choices: add a record, display all records, remove a record by its ID number, and quit.
- **1.5.** Accept only the four valid menu choices; display an error message and re-prompt on any other input.

### Task 2: Build a Polymorphic Class Hierarchy

- **2.1.** Create an abstract base class with a unique ID number, the data all records share, and a virtual destructor.
- **2.2.** Declare at least two pure virtual functions in the base class: a `display` function, and a `clone()` function that returns a base-class pointer to a new copy of the object (see the `clone()` section above).
- **2.3.** Create at least two derived classes, each with at least one data member of its own, that override `display` to produce different output for each type.
- **2.4.** Override `clone()` in each derived class to return a `new` copy of that derived object.
- **2.5.** Call `display` through base-class pointers so the correct derived version runs for each record in the collection.

### Task 3: Manage a Resource-Owning Collection Class

- **3.1.** Create a collection class that owns a dynamically allocated array of base-class pointers and tracks its current size and capacity.
- **3.2.** Grow the array when it is full by allocating a larger array, copying the pointers, and releasing the old array with `delete[]`.
- **3.3.** Remove a record by ID number: `delete` the removed object, shift the remaining pointers to close the gap, and update the size. Display a message when the ID is not found.
- **3.4.** Overload the copy constructor and assignment operator to make deep copies by calling `clone()` on each element. The assignment operator must guard against self-assignment, release the old objects and array, and return `*this`.
- **3.5.** In the destructor, `delete` every owned object and then `delete[]` the array. Add a comment above the copy constructor explaining why a deep copy with `clone()` is necessary.

### Task 4: Save and Load Records with File Streams

- **4.1.** Overload `operator<<` and `operator>>` for the record types. Make the base-class `operator<<` call a virtual function, so one operator writes any derived type.
- **4.2.** When the user quits, open an `ofstream` on a file name stored in a named constant, and write each record preceded by a type code that identifies its derived class.
- **4.3.** When the program starts, open an `ifstream` on the same file. Read each type code, create the matching derived object, and fill it with `operator>>`.
- **4.4.** If the file does not exist or cannot be opened, display a message and continue with an empty collection.
- **4.5.** Discard a loaded record, and display a message, when its read fails, its type code is unknown, or a value is outside its valid range. Do not add rejected records to the collection.

### Task 5: Test and Verify the Program

- **5.1.** Create a component test method and call it from `main()` immediately after the Program Greeting. The tests must use their own local objects and must not read or write the data file.
- **5.2.** Write at least two diagnostic tests for each derived class and for the collection class. One collection test must confirm that a copy stays unchanged after the original is modified.
- **5.3.** Report each diagnostic test as `PASS` or `FAIL`, using `if` checks rather than `assert`, so every result is displayed.
- **5.4.** Use at least two `assert` statements in the program code. Use one to check a method's precondition, such as a valid index, and one to check an internal invariant, such as size never exceeding capacity. Put a comment immediately before each assert stating the assumption it checks.
- **5.5.** Write a lambda function and use it in the running program outside the component test method, for example to total, count, or format records.

## Theme Selection Guidance

Choose a theme that naturally supports a family of related record types with shared and specialized data. Examples include a vehicle fleet with cars and trucks, a library with books and audiobooks, a game roster with different character classes, a pet clinic with different animal types, or an equipment locker with tools and electronics. You may choose any other theme that gives inheritance and persistence a clear purpose.

## Submission Requirements

Submit the completed C++ source file through Canvas by **Thursday, December 17, 2026**, the last day of the semester. Before uploading, test the program with realistic and invalid input. Run it twice, to confirm that records saved in the first run load correctly in the second. Verify that all dynamic memory is released.

## Final Reminder

The technical requirements are shared by everyone, but the program design should be yours. Use AI only for conceptual support, error interpretation, or review; do not use AI to write the program for you.
