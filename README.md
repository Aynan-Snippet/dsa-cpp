# C++ Data Structures & Algorithms

A structured collection of Data Structures and Algorithms (DSA) implementations and problem-solving exercises written in **C++**. This repository documents my journey of learning fundamental programming concepts, improving problem-solving skills, and understanding efficient algorithms.

Alongside DSA practice, this repository incorporates **Git, GitHub, and GitHub Actions** to implement automated compilation through Continuous Integration (CI).

## 🎯 Objectives

- Build a strong foundation in C++ programming.
- Understand fundamental data structures and algorithms.
- Improve logical thinking and problem-solving skills.
- Practise writing clean, readable, and efficient code.
- Analyse time and space complexity.
- Apply version control and CI automation to a programming repository.

## 🛠️ Tech Stack

| Technology | Purpose |
|---|---|
| C++ | Programming language |
| GCC | C++ compiler |
| VS Code | Code editor |
| MSYS2 UCRT64 | Windows development environment |
| Git | Version control |
| GitHub | Source code hosting |
| GitHub Actions | Continuous Integration |

## 📁 Repository Structure

```text
dsa-cpp/
│
├── .github/
│   └── workflows/
│       └── cpp-ci.yaml
│
├── Arrays/
│   ├── arrays.cpp
|
├── .gitignore
└── README.md
```

*The repository will expand as I explore additional DSA topics.*

## 📚 Topics Covered

### 1. Arrays
- Introduction to Arrays
- Array Declaration and Initialization
- Array Indexing and Traversal
- Finding Minimum and Maximum Elements
- Array Operations and Problem Solving

### Upcoming Topics
- Strings
- Linked Lists
- Stacks and Queues
- Searching and Sorting
- Trees and Graphs
- Recursion
- Dynamic Programming

## 💻 Development Environment

The repository is developed using:

- Operating System: Windows 11
- Code Editor: Visual Studio Code
- Compiler: GCC (MSYS2 UCRT64)
- C++ Standard: C++17

## 🚀 Getting Started

### 1. Clone the Repository

```bash
git clone https://github.com/Aynan-Snippet/dsa-cpp.git
```

### 2. Navigate to the Project Directory

```bash
cd dsa-cpp
```

### 3. Compile a C++ Program

For example, to compile the array introduction program:

```powershell
g++ -std=c++17 -Wall -Wextra -pedantic Arrays/arrays.cpp -o arrays.exe
```

### 4. Execute the Program

```powershell
.\arrays.exe
```

## ⚙️ Continuous Integration (GitHub Actions)

This repository uses **GitHub Actions** to automate C++ compilation.

The workflow is located at:

`.github/workflows/cpp-ci.yaml`

### CI Pipeline Workflow

The pipeline automatically runs on:

- Push events
- Pull request events

### Pipeline Steps

1. **Checkout Repository:** Retrieves the source code.
2. **Check GCC Version:** Verifies the available compiler.
3. **Compile C++ Files:** Finds and compiles C++ source files across the repository, including subdirectories.
4. **Compilation Status:** Reports whether compilation succeeds or fails.

The pipeline uses an Ubuntu-based GitHub-hosted runner to independently verify that the C++ programs compile successfully.

## 🔧 Version Control

Git and GitHub are used to manage source code and track development progress.

The `.gitignore` file excludes unnecessary files, including:

- Compiled executable files (`.exe`)
- Temporary files
- Debug files
- IDE-specific configuration files

Only relevant source code and project documentation are maintained in the repository.

## 📈 Learning Goals

My ongoing goals are to:

- Strengthen DSA fundamentals.
- Solve problems with optimized approaches.
- Understand algorithm complexity.
- Improve C++ programming practices.
- Practise CI automation through GitHub Actions.

---

## 👨‍💻 Author

**Aynan Muhammad**

- GitHub: [@Aynan-Snippet](https://github.com/Aynan-Snippet)
