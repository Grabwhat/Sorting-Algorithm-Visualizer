# Sorting Algorithm Visualizer

A dynamic C++ application built with SFML (Simple and Fast Multimedia Library) that visually demonstrates how various sorting algorithms arrange data in real-time. 

## 🚀 Features

*   **Real-Time Visualization:** Watch array elements shift, swap, and sort instantly.
*   **Multiple Algorithms Supported:**
    *   Bubble Sort
    *   Insertion Sort
    *   Selection Sort
    *   Merge Sort
    *   Quick Sort
    *   Heap Sort
*   **Interactive Menu:** Clean console or window-based interface to select and trigger different algorithms.

## 🛠️ Prerequisites

To build and run this project, you will need:
1.  **C++ Compiler:** A compiler supporting **C++17 or newer** (MSYS2 UCRT64 recommended for Windows users).
2.  **SFML Library:** **SFML 3** or newer, properly installed and linked.

## 📦 Project Structure

```text
├── headers/                 # Directory containing all header (.h) files
│   ├── bubblesort.h
│   ├── heap.h
│   └── [All other algorithm & rendering headers...]
├── main.cpp                 # Main entry point and menu control
├── render.cpp               # SFML window management and drawing logic
├── finish.cpp               # "Sorting complete" animation logic
├── bubblesort.cpp           # Bubble Sort implementation
├── insertion.cpp            # Insertion Sort implementation
├── selection.cpp            # Selection Sort implementation
├── mergesort.cpp            # Merge Sort implementation
├── quicksort.cpp            # Quick Sort implementation
├── heap.cpp                 # Heap Sort implementation
└── README.md                # Project documentation

```

## 🔨 Compilation Instructions

Because Windows command shells do not automatically expand wildcard patterns (`*.cpp`) when using MSYS2 UCRT64, you must compile by explicitly listing the source files or using an automated build tool.

### Option 1: Manual Compilation (GCC/Clang)
Run the following command in your terminal from the project directory (ensure your compiler can find your SFML headers and libraries):

```bash
g++ -fdiagnostics-color=always -g -Iinclude main.cpp bubblesort.cpp finish.cpp heap.cpp insertion.cpp mergesort.cpp quicksort.cpp render.cpp selection.cpp -o main.exe -lsfml-graphics -lsfml-window -lsfml-system
```

### Option 2: VS Code Configuration (`tasks.json`)
If you use VS Code, you can use the following configuration task to compile all files cleanly:

```json
{
  "tasks": [
    {
      "type": "cppbuild",
      "label": "Build Sorting Visualizer",
      "command": "g++.exe",
      "args": [
        "-fdiagnostics-color=always",
        "-g",
        "-I${workspaceFolder}/Sorting Algorithm Visualizer/include",
        "${workspaceFolder}/Sorting Algorithm Visualizer/main.cpp",
        "${workspaceFolder}/Sorting Algorithm Visualizer/bubblesort.cpp",
        "${workspaceFolder}/Sorting Algorithm Visualizer/finish.cpp",
        "${workspaceFolder}/Sorting Algorithm Visualizer/heap.cpp",
        "${workspaceFolder}/Sorting Algorithm Visualizer/insertion.cpp",
        "${workspaceFolder}/Sorting Algorithm Visualizer/mergesort.cpp",
        "${workspaceFolder}/Sorting Algorithm Visualizer/quicksort.cpp",
        "${workspaceFolder}/Sorting Algorithm Visualizer/render.cpp",
        "${workspaceFolder}/Sorting Algorithm Visualizer/selection.cpp",
        "-o",
        "${workspaceFolder}/Sorting Algorithm Visualizer/main.exe",
        "-lsfml-graphics",
        "-lsfml-window",
        "-lsfml-system"
      ],
      "group": {
        "kind": "build",
        "isDefault": true
      }
    }
  ],
  "version": "2.0.0"
}
```

## 🏃 How to Run

Once compiled, simply run the executable:
```bash
./main.exe
```
