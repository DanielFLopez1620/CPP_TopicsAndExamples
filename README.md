# CPP Topics And Examples

> **Status: Archived.** This repository is no longer maintained. It is kept as a reference of my learning path in C and C++. Some modules were left unfinished (see [Module status](#module-status)).

This is a repository for learning, exploring and trying features of C++ and C. It is mostly based on lessons learned while reading books, watching courses and exploring examples (including comments and questions explored with AI assistants such as ChatGPT).

## Modules

| Folder | Source | Description |
| --- | --- | --- |
| [appendix_extreme_c](appendix_extreme_c/) | **Extreme C** by Kamran Amini ([book](https://www.packtpub.com/free-ebook/extreme-c/9781789343625), [repo](https://github.com/PacktPublishing/Extreme-C)) | C fundamentals, memory, OOP in C, UNIX, concurrency, IPC, sockets, testing and build systems. |
| [modern_cpp_programming](modern_cpp_programming/) | **Modern C++ Programming Cookbook (2nd ed.)** by Marius Bancila ([book](https://www.packtpub.com/product/modern-c-programming-cookbook-second-edition/9781800208988), [repo](https://github.com/PacktPublishing/Modern-CPP-Programming-Cookbook-Second-Edition)) | Modern C++ features, strings, functions, the standard library, utilities, streams and threads. |
| [learn_cpp_by_example](learn_cpp_by_example/) | **Learn C++ by Example** by Frances Buontempo ([book](https://www.manning.com/books/learn-c-plus-plus-by-example)) | A hands-on review of C++ through small projects. |
| [own_lessons_in_cpp](own_lessons_in_cpp/) | My own notes | Object lifetime and zero-cost abstractions in C++. |
| [appendix_practices](appendix_practices/) | Practice exercises | A C++ challenge (event notifier with tests and Docker) and a GoogleTest practice. |
| [appendix_git](appendix_git/) | [Git and GitHub course](https://platzi.com/cursos/gitgithub/) on Platzi by Amin Espinoza | A guide to version control with Git and GitHub. |

## Module status

| Module | Status |
| --- | --- |
| Extreme C | Complete (chapters 1–23) |
| Modern C++ Programming Cookbook | Partial (chapters 1–8) |
| Learn C++ by Example | Partial (chapters 1–2) |
| Own lessons | Partial (M02 has notes only, no code) |
| Practices | Complete |
| Git guide | Complete |

## Conventions

- `Mxx_*` folders are modules (usually a book chapter).
- `Lxx_*` files are lessons and `Exx_*` files are examples.
- Most files are self-contained and compile on their own, for example:

~~~bash
g++ -std=c++20 L01_using_auto.cpp -o using_auto.out
~~~

Compilation notes are usually in the comments at the top of each file. Projects with a `CMakeLists.txt` build with CMake.

## License

My own code and notes are under the [MIT License](LICENSE). Code taken from the books' official repositories remains under its original license; see the README of each module for details.
