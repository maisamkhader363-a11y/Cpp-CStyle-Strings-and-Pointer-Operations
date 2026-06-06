# C++ C-Style Strings & Pointer Operations

A comprehensive laboratory collection focusing on core string manipulation, pointer arithmetic, and dynamic memory management in C++. This project consolidates multiple practical tasks into a single cohesive program to demonstrate safe heap allocation and modular structure.

## 📋 Project Structure & Lab Questions

### 🔹 Question 1: String Reversal (Index vs. Pointer Notation)
* **Objective:** Reverse a user-inputted character array using two distinct traversal logic flows.
* **Implementation:** * Array index notation `[]` to iterate backward.
  * Pointer arithmetic (`char*`) to decrement addresses from the end boundary.

### 🔹 Question 2: Dynamic String Comparison
* **Objective:** Compare two standalone C-style strings and safely duplicate the longer sequence.
* **Implementation:** Calculates lengths using `strlen`, allocates dynamic runtime heap arrays based on the bounds, and safely duplicates content using `strcpy`.

### 🔹 Question 3: Element Isolation (Substring Copy)
* **Objective:** Duplicate a character grid while dropping its final element boundary.
* **Implementation:** Copies the source content into a newly allocated dynamic buffer, placing the null-terminator `'\0'` right before the last character.

## 🛠️ Technical Focus
* **Dynamic Allocation:** Using `new char[]` for execution-time runtime scaling.
* **Memory Safety:** Implementation of proper `delete[]` configurations to prevent memory leaks.
* **C-String Validation:** Built entirely on standard null-terminated logic buffers.
