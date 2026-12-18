# Using AI to Review My `printf` Project

## 1. Introduction

As part of my journey at Holberton School, I worked on a custom implementation of the `printf` function in C called `_printf`.

The project supports `%c`, `%s`, `%%`, `%d`, and `%i`. It uses `write` and variadic functions without relying on the standard `printf`.

I decided to use AI to review my code, find potential problems, and help me understand things I might have missed. I asked it to review the code without fixing or rewriting anything.

## 2. Focus Area: Error Handling & Edge Cases

I chose this area because handling errors in C can be difficult. Even if the program works with normal inputs, unexpected inputs can cause problems.

I mainly focused on:

NULL handling.
Invalid format specifiers.
System call failures.
Incorrect return values.
Undefined behaviour.

## 3. The AI Prompt

I gave the AI my entire codebase and asked it to act as a senior C programmer.

I asked it to review the code structure, correctness, memory safety, efficiency, and edge cases. I also asked it to explain each issue, its severity, and how confident it was about the finding.

The main rule was that the AI should only review the code, not fix it.

## 4. AI Feedback

The AI identified 13 issues and observations. The most important ones were:

Some functions ignore errors returned by `write`.
Unsupported format modifiers can affect later arguments.
Mixing `_printf` with standard `printf` can change the output order.
Using one system call per character is inefficient.

It also confirmed that my implementation correctly handles `INT_MIN` and some other edge cases.

## 5. Critical Evaluation

I tested the AI's feedback myself instead of assuming everything was correct.

### What the AI got right

The most useful finding was the incorrect return value when `write` fails. Some functions ignore the error, while others return negative values. This creates inconsistent behaviour that I had not noticed before.

It also correctly identified a possible segmentation fault when using unsupported modifiers such as `%ld` followed by `%s`.

Another interesting thing I learned was that GCC can replace certain `printf` calls with `puts`, which can affect the results of testing NULL strings.

### What the AI got wrong

The AI was incorrect about how glibc 2.43 handles a trailing `%`. My testing showed different behaviour from what the AI expected.

It also oversimplified how glibc handles output errors because it did not fully consider buffering.

Another issue was that it suggested adding a compiler attribute that would cause some required tests to fail because the project uses `-Werror`.

This showed me that AI can give technically useful advice without fully understanding the project requirements.

## 6. Reflection

I think AI is a useful tool for code reviews, especially when working with a language like C.

It helped me discover problems I had missed and understand some compiler behaviour. However, not every finding was accurate, and some suggestions were too general.

The biggest lesson for me was that I should always test AI feedback myself before making changes to my code.

## 7. Conclusion

Overall, this experience helped me understand my code better and improve my debugging skills.

I believe AI is a good assistant for programmers, but it should not replace our own understanding and testing.

Instead of accepting everything AI says, we should use its feedback as a starting point and verify it ourselves.

**GitHub Repository:** [holbertonschool-printf](https://github.com/NW9123/holbertonschool-printf)
