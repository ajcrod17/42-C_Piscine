# 🎓 42 C Piscine Solutions

**A 4-week intensive bootcamp mastering C and Unix fundamentals**

---

## 📋 Table of Contents

- [Overview](#overview)
- [Core Concepts](#core-concepts)
- [Module Breakdown](#module-breakdown)
- [The 42 Constraints](#the-42-constraints)

---

## Overview

This repository contains solutions for the **42 C Piscine**, an intensive bootcamp covering C programming and Unix system logic. The core philosophy is **"Discovery Learning"** — re-implementing standard library functions from scratch while adhering to strict memory management and coding standards.

---

## Core Concepts

| Concept | Details |
|---------|---------|
| 🐧 **Unix Environment** | Advanced shell scripting, file permissions, and directory manipulation |
| 💻 **C Fundamentals** | Loops, conditionals, and the `write()` system call (no `printf`) |
| 🧠 **Memory Management** | Pointers, pointer arithmetic, and heap allocation (`malloc`/`free`) |
| 📦 **Data Structures** | Arrays, strings (`char *`), and structs |
| 🔄 **Algorithms** | Recursion, sorting, and string manipulation |
| 🔨 **Project Management** | Static libraries and Makefiles for build automation |

---

## Module Breakdown

### **Shell00 & Shell01**
> Foundations of the UNIX environment
- Master the command line, file permissions, and environment variables
- Learn essential shell scripting and directory manipulation

### **C00**
> The Very Beginning
- Output using `write()`
- Loops and basic conditionals
- Foundation for all subsequent modules

### **C01**
> The "Pointer" Module
- Understanding memory addresses and dereferencing
- Pointer manipulation and swap logic
- Building confidence with low-level memory access

### **C02**
> String Fundamentals
- String manipulation and validation functions
- Character classification and case conversion
- Foundation for advanced string operations

### **C03**
> String Operations
- String comparison and concatenation
- Understanding `strcmp()` and `strcat()` internals
- Advanced string searching and manipulation

### **C04**
> String Parsing & Conversion
- Base conversion functions (`ft_atoi`, `ft_putnbr_base`)
- String parsing and number conversion
- Foundation for advanced parsing techniques

### **C05**
> Mathematical Algorithms
- Iterative and recursive approaches
- Factorials, powers, and Fibonacci sequences
- Prime number detection and optimization

### **C06**
> Program Arguments
- Working with `argc` and `argv`
- Command-line argument processing and sorting
- Building practical command-line tools

### **C07**
> Memory Allocation & Dynamic Strings
- Mastering `malloc()` and `free()`
- Heap memory management
- Building dynamic string utilities (`ft_strdup`, `ft_strjoin`, `ft_split`)

### **C08**
> Headers & Structures
- Organizing code with `.h` files
- Typedef structs and nested data structures
- Building reusable code libraries

### **C09**
> The Makefile & Static Libraries
- Creating static libraries (`.a` files)
- Automating the build process
- Professional project organization

### **Rush00**
> Geometric Pattern Generation
- Team logic challenge using nested loops
- Rendering patterns based on coordinate logic
- Problem-solving under pressure

---

## The 42 Constraints

### 📐 **The Norm**
All code adheres to the **42 coding standard**:
- Maximum **25 lines** per function
- Maximum **5 variables** per function
- Strict naming conventions
- Proper indentation and structure

### 🚫 **Restricted Functions**
Most standard library functions are **forbidden**. Solutions require re-implementing:
- `ft_putchar()`, `ft_putstr()`, `ft_atoi()`
- `ft_strcmp()`, `ft_strlen()`, `ft_strcpy()`
- Custom memory allocation and manipulation functions
- Custom mathematical and string processing functions

### 💾 **Memory Rigor**
- **Zero tolerance** for memory leaks
- **Zero tolerance** for segmentation faults
- Proper allocation and deallocation of all heap memory
- Protection against buffer overflows and undefined behavior
