# 42 Exam Practice

A collection of **39 small C exercises** I solved while preparing for the 42 exams. Each file is a standalone exercise.

---

## Table of contents

- [Compile and run](#compile-and-run)
- [Exercises](#exercises)
  - [Basic output](#basic-output)
  - [Arguments](#arguments)
  - [Strings](#strings)
  - [Character checks and conversion](#character-checks-and-conversion)
  - [Numbers and algorithms](#numbers-and-algorithms)
  - [Ciphers and transformations](#ciphers-and-transformations)
- [Notes](#notes)

---

## Compile and run

```bash
cc -Wall -Wextra -Werror aff_a.c -o aff_a
./aff_a "banana"
```

Files that only provide a function (no `main`) need a small test file:

```bash
cc -Wall -Wextra -Werror ft_strlen.c main.c -o test
./test
```

---

## Exercises

### Basic output

| File | Description |
|---|---|
| `hello.c` | Displays `Hello World!` followed by a newline |
| `aff_z.c` | Displays the character `z` followed by a newline |
| `only_a.c` | Displays the character `a` followed by a newline |
| `only_z.c` | Displays the character `z` followed by a newline |
| `maff_alpha.c` | Displays the alphabet alternating lowercase and uppercase: `aBcDeF...yZ` |
| `maff_revalpha.c` | Displays the alphabet in reverse alternating lowercase and uppercase: `zYxWvU...bA` |
| `ft_countdown.c` | Displays the digits in descending order: `9876543210` |
| `ft_print_numbers.c` | Displays the digits in ascending order: `0123456789` |
| `puts.c` | Prints a string followed by a newline |

### Arguments

| File | Description |
|---|---|
| `aff_a.c` | Displays the first `a` found in the argument, or only a newline. Displays `a` if the number of arguments is not 1 |
| `aff_first_param.c` | Displays the first argument followed by a newline |
| `aff_last_param.c` | Displays the last argument followed by a newline |
| `arg_count.c` | Displays the number of arguments followed by a newline |
| `first_word.c` | Displays the first word of a string |
| `search_and_replace.c` | Replaces every occurrence of a character in a string with another one |
| `rev_print.c` | Displays a string in reverse, followed by a newline |

### Strings

| File | Description |
|---|---|
| `ft_putstr.c` | Writes a string to standard output |
| `ft_putstrr_r.c` | Recursive version of the string writing function |
| `ft_strlen.c` | Returns the length of a string |
| `ft_strlen_r.c` | Recursive version of `ft_strlen` |
| `ft_strcpy.c` | Copies a string into another one |
| `ft_ts_strc.c` | String copy variant |
| `ft_rev.c` | Reverses a string |
| `ft_swap.c` | Swaps the values of two integers (`void ft_swap(int *a, int *b)`) |

### Character checks and conversion

| File | Description |
|---|---|
| `isalpha.c` | Checks for an alphabetic character |
| `isdigit.c` | Checks for a digit |
| `isalnum.c` | Checks for an alphanumeric character |
| `isprint.c` | Checks for a printable character |
| `isspace.c` | Checks for a whitespace character |
| `tolower.c` | Converts uppercase letters to lowercase |
| `toupper.c` | Converts lowercase letters to uppercase |
| `ulstr.c` | Swaps the case of every letter in a string |

### Numbers and algorithms

| File | Description |
|---|---|
| `factorial.c` | Computes the factorial of a number |
| `ft_porfect.c` | Perfect number exercise |
| `fizzbuzz.c` | Prints numbers from 1 to 100, replacing multiples of 3 with `fizz`, multiples of 5 with `buzz`, and multiples of both with `fizzbuzz` |
| `pyramid.c` | Prints a pyramid pattern |

### Ciphers and transformations

| File | Description |
|---|---|
| `rot_13.c` | Applies the ROT13 cipher to a string |
| `rotone.c` | Replaces each letter with the next one (`z` becomes `a`) |
| `repeat_alpha.c` | Repeats each letter as many times as its position in the alphabet (`a` once, `b` twice, ...) |

---

## Notes

- Only `write` is used for output in the exam exercises.
- Output must match the subject exactly, including the final newline.
- Always test the edge cases: no argument, empty string, several arguments.

```bash
./aff_first_param            # newline only
./aff_first_param hello world
./rot_13 "abc"               # nop
```

Check the Norm with:

```bash
norminette *.c
```

---
