# K&R examples next to the exercises

David's solutions stay in `N-M/N-M.c`. Nothing in those files was changed.
The other `.c` files in an exercise folder are listings from Kernighan and Ritchie,
*The C Programming Language*, 2nd edition. They are starting points, not solutions.

Layout, matching the folders already here:

```
c/KernighanRitchieBook/chapter-1/1-6/1-6.c    David's exercise
c/KernighanRitchieBook/chapter-1/1-6/copy.c   book listing he can modify
```

There is no Makefile. A complete program is compiled from its own directory with:

```
gcc -Wall -Wextra -std=c11 -g -fsanitize=address copy.c
```

A file whose header says it is not a complete program has no `main`. Compile it with `-c`:

```
gcc -Wall -Wextra -std=c11 -g -fsanitize=address -c squeeze.c
```

`malloc_kr.c` and `stdio_kr.c` must stay as `-c` files. Linking them replaces `malloc` or `fopen`. AddressSanitizer cannot share a program with a second `malloc`.

When several exercises start from the same listing, each folder has its own copy.

## Exercises

| Exercise | Example files | What the listing is |
| --- | --- | --- |
| 1-1 | none | David's file only. Hello, world is already in 1-1.c. |
| 1-2 | none | David's file only. Exercise 1-2 experiments on the hello-world string. |
| 1-3 | none | David's file only. The temperature table is the program he is modifying; no second copy was added. |
| 1-4 | none | David's file only. Same temperature table as 1-3. |
| 1-5 | none | David's file only. Same temperature table as 1-3. |
| 1-6 | `copy.c` | Checks getchar() != EOF, the test in this copy loop. |
| 1-7 | `copy.c` | Print the value of EOF, which this loop compares against. |
| 1-8 | `charcount.c`, `linecount.c` | Count blanks, tabs, and newlines. Character count and line count are the two listings that do that kind of tally. |
| 1-9 | `copy.c` | Another copy loop: collapse each run of blanks. |
| 1-10 | `copy.c` | Another copy loop: make tabs, backspaces, and backslashes visible. |
| 1-11 | `wordcount.c` | The exercise asks how to test this program. |
| 1-12 | `wordcount.c` | Word splitting uses the same IN/OUT states. |
| 1-13 | `wordcount.c`, `freq.c` | Word lengths need the word-count state machine. freq.c is the section 1.6 array tally, the model for a histogram. |
| 1-14 | `freq.c` | Character frequencies extend the section 1.6 array. |
| 1-15 | `fahrenheit.c`, `power.c` | Rewrite the section 1.2 table as a function. power.c is the function example from section 1.8. |
| 1-16 | `longest.c` | Revise this program's main so a long line still reports its real length. |
| 1-17 | `longest.c` | Line-oriented input, same get_line as the longest-line program. |
| 1-18 | `longest.c` | Line-oriented input, same get_line. |
| 1-19 | `longest.c` | Reverse each line. get_line is the line reader to start from. |
| 1-20 | `longest_extern.c` | New program (detab). This is the section 1.10 listing, the character-at-a-time program in that section. It is not itself detab. |
| 1-21 | `longest_extern.c` | New program (entab). Same section 1.10 listing as 1-20. |
| 1-22 | `longest_extern.c` | New program (fold). Same section 1.10 listing. |
| 1-23 | `longest_extern.c` | New program (strip comments). Same section 1.10 listing. |
| 1-24 | `longest_extern.c` | New program (rough syntax check). Same section 1.10 listing. |
| 1-25 | none | Not a K&R exercise. Chapter 1 ends at 1-24. Spare slot, no listing. |
| 1-26 | none | Not a K&R exercise. Chapter 1 ends at 1-24. Spare slot, no listing. |
| 2-1 | none | No program in the book. Section 2.2 describes the ranges and names <limits.h> and <float.h>. |
| 2-2 | `line_loop.c` | Rewrite this for loop with no && or ||. |
| 2-3 | `atoi.c` | htoi is the hexadecimal cousin of this atoi. |
| 2-4 | `squeeze.c` | The exercise wants a two-string squeeze. This is the book's one-character squeeze. |
| 2-5 | `squeeze.c` | any() is new. squeeze is the string function in the same section. |
| 2-6 | `getbits.c` | setbits is built the same way as getbits. |
| 2-7 | `getbits.c` | invert is built the same way as getbits. |
| 2-8 | `getbits.c` | rightrot is built the same way as getbits. |
| 2-9 | `bitcount.c` | Faster version of this bitcount. |
| 2-10 | `lower.c` | Rewrite this lower with a conditional expression. |
| 3-1 | `binsearch.c` | Rewrite this binary search so the loop has one test. |
| 3-2 | `digitswitch.c` | escape() is new and is required to use switch. This is the section's switch program. |
| 3-3 | none | expand() is a new function. No listing in the section is the program to modify. |
| 3-4 | `itoa.c` | Fix this itoa so the most negative value prints. reverse() is in the same file. |
| 3-5 | `itoa.c` | itob is itoa for a chosen base. reverse() is in the same file. |
| 3-6 | `itoa.c` | Add a minimum field width to this itoa. |
| 4-1 | `grep.c` | strrindex is the rightmost cousin of strindex in this program. |
| 4-2 | `atof.c` | Extend this atof to accept scientific notation. |
| 4-3 | `calculator.c` | Add '%' and negative numbers to this calculator. |
| 4-4 | `calculator.c` | Add stack commands: print, duplicate, swap, clear. |
| 4-5 | `calculator.c` | Add math functions such as sin, exp, and pow. |
| 4-6 | `calculator.c` | Add single-letter variables. |
| 4-7 | `calculator.c` | ungets pushes a string back. getch and ungetch are in this file. |
| 4-8 | `calculator.c` | Change getch and ungetch, which live in this file. |
| 4-9 | `calculator.c` | Decide what a pushed-back EOF means. The buf array in this file is char, so EOF does not fit. |
| 4-10 | `calculator.c`, `get_line.c` | Read a whole line with get_line and drop getch/ungetch. |
| 4-11 | `calculator.c` | Rewrite getop, which is in this file, using a static variable instead of ungetch. |
| 4-12 | `printd.c` | Recursive itoa, using the idea of printd. The file also has the section 4.10 integer qsort. |
| 4-13 | `reverse.c`, `printd.c` | Recursive reverse of the chapter 3 function. printd.c is the recursion example in section 4.10. |
| 4-14 | `macros.c` | The section's macros. swap is the exercise and is not defined in the file. |
| 5-1 | `getint.c` | A sign with no digits should be pushed back. This getint does not do that. |
| 5-2 | `getint.c` | getfloat is the floating-point analog of this getint. |
| 5-3 | `strcat.c` | Pointer version of this chapter 2 strcat. |
| 5-4 | `strings.c` | strend is new. strcpy and strcmp are the section 5.5 string functions. |
| 5-5 | `strings.c`, `strcat.c` | strncpy, strncat, and strncmp. The models are strcpy, strcmp, and the chapter 2 strcat. |
| 5-6 | `longest.c`, `atoi.c`, `itoa.c`, `reverse.c`, `grep.c`, `calculator.c` | The exercise names getline, atoi, itoa, reverse, strindex, and getop. Those are in these files (get_line in longest.c, strindex in grep.c, getop in calculator.c, reverse also inside itoa.c). |
| 5-7 | `sort.c` | readlines should use an array supplied by main, instead of alloc. |
| 5-8 | `daytab.c` | Add the error checks this pair does not have. |
| 5-9 | `daytab.c` | Rewrite this pair with pointers. |
| 5-10 | `echo.c`, `calculator.c` | expr is the calculator, reading operands from argv. echo.c is the section 5.10 argument walker. |
| 5-11 | `echo.c` | entab and detab are exercises 1-20 and 1-21, not book listings, so they are not here. echo.c is the command-line pattern from section 5.10. |
| 5-12 | `echo.c` | Same as 5-11: the new piece is the command-line shorthand. No book entab or detab. |
| 5-13 | `sort.c` | tail should store lines the way this section 5.6 sort does. |
| 5-14 | `sort_n.c` | Add -r to this sort, and keep it working with -n. |
| 5-15 | `sort_n.c` | Add -f to this sort. |
| 5-16 | `sort_n.c` | Add -d to this sort. |
| 5-17 | `sort_n.c` | Sort on fields, each with its own options, starting from this sort. |
| 5-18 | `dcl.c` | dcl should recover from bad input. |
| 5-19 | `undcl.c` | undcl should not add parentheses it does not need. |
| 5-20 | `dcl.c`, `undcl.c` | Extend dcl. undcl is the other program in section 5.12. |
| 6-1 | `keywords.c` | Improve the getword in this keyword counter. |
| 6-2 | `tree.c` | Alphabetical groups of names. The tree prints words in order; getword is included. |
| 6-3 | `tree.c` | A cross-reference is this word tree, plus line numbers. |
| 6-4 | `tree.c` | Same word tree, printed by frequency instead of alphabetically. |
| 6-5 | `hashtab.c` | undef removes an entry that lookup and install manage. |
| 6-6 | `hashtab.c`, `getch.c` | A #define processor on top of this table. getch and ungetch are the chapter 4 pair the exercise says may help. |
| 7-1 | `caseconv.c` | Choose upper or lower from argv[0]. This program always converts to lower case. |
| 7-2 | none | A new program. Section 7.2 discusses printf in the text and does not give a program to extend. |
| 7-3 | `minprintf.c` | Handle more of printf. |
| 7-4 | `minprintf.c`, `scanfcalc.c` | A private scanf, modeled on minprintf. scanfcalc.c is the section 7.4 scanf loop. |
| 7-5 | `calculator.c`, `scanfcalc.c` | The chapter 4 calculator, redone with scanf or sscanf. scanfcalc.c shows scanf. |
| 7-6 | `cat.c` | Compare two files. cat.c is the section 7.6 pattern for opening named files. |
| 7-7 | `find.c`, `cat.c` | The chapter 5 pattern search, reading named files the way cat does. |
| 7-8 | `cat.c` | Print a set of files. cat.c opens the files. |
| 7-9 | `ctype.c` | The isupper macro. The exercise is to compare a macro with a function; the function is not written here. |
| 8-1 | `cat.c`, `cp.c`, `getchar_raw.c`, `getchar_buf.c` | Rewrite chapter 7 cat with read, write, open, and close. cp.c and the two getchar files are the chapter 8 system-call listings. |
| 8-2 | `stdio_kr.c` | Rewrite fopen and _fillbuf with bit-fields. |
| 8-3 | `stdio_kr.c` | Write _flushbuf, fflush, and fclose. Only the declaration of _flushbuf is in the file. |
| 8-4 | `stdio_kr.c`, `lseek.c` | fseek has to agree with this buffering. lseek.c is the section 8.4 random-access read. |
| 8-5 | `fsize.c` | Also print the other inode fields. |
| 8-6 | `malloc_kr.c` | calloc, by calling this malloc or by changing it. |
| 8-7 | `malloc_kr.c` | Make this malloc and free check sizes. |
| 8-8 | `malloc_kr.c` | bfree should put an arbitrary block onto this free list. |

## Check these against the book

The listings follow the 2nd edition as closely as a C11 compile allows. Confirm anything below against your copy.

- `main()` is written `int main(void)` or `int main(int argc, char *argv[])`. Mains that would otherwise fall off the end now return 0. Some early listings in the book do not.
- `getline` is named `get_line`. POSIX `getline` is a different function. `-std=c11` hides it on this system, but the name still collides if the file is built without that flag.
- Parentheses were added where `gcc -Wparentheses` complains: the leap-year test in `daytab.c`, `while ((*s++ = *t++) != '\0')` in `strings.c`, `while ((c = *++argv[0]) != '\0')` in `find.c`, and the separate casts on `numcmp` and `strcmp` in `sort_n.c`.
- `getbits` masks with `~0U` instead of `~0`. A left shift of a negative signed value is undefined, and `-Wextra` warns.
- `keytab` in `keywords.c` has braces around each `{name, count}`. The book omits the inner braces, and gcc `-Wmissing-braces` warns about that.
- The keyword table lists the 32 ANSI C keywords. Confirm the printed table is not a shorter sample.
- `charcount.c` is the second listing in section 1.5.2 (a `for` loop and a `double`). The first uses `while` and a `long`.
- `fahrenheit.c` is the floating-point table from section 1.2 (`%3.0f` and `%6.1f`), not the earlier all-integer table.
- `echo.c` is the pointer version. The book shows an index loop first.
- `sort.c` uses the indexed `writelines`. The book then rewrites it with a pointer.
- `cat.c` is the section 7.6 program (error messages on `stderr`). Section 7.5 is the same copy without that handling.
- `cp.c` does not call `close`. Confirm the printed `cp` does not either.
- `macros.c` includes `max`, a parenthesized `square`, `dprint` with `#`, and `paste` with `##`. Confirm `dprint`'s format string. `main` is only there so the file links. `swap` is not defined.
- `ctype.c` is only the `isupper` macro. Confirm the book does not also print a function body.
- `calculator.c` is the four pieces of section 4.3 in one file, plus `<stdlib.h>` for `atof`. It does not handle `%` or a leading minus.
- `sort_n.c` declares `atof` instead of including `<stdlib.h>`, so the book's `qsort` does not clash with the library function. The `-n` test is the one in the book; `-r`, `-f`, and `-d` are later exercises.
- `fsize.c` does not use the book's `struct direct` or `read()` on the directory. The portable `fsize` and `dirwalk` logic is the book's; the system-dependent layer is POSIX, under `kr_` names. `NAME_MAX` is the system's, not 14. `%ld` is given `(long) st_size`.
- `stdio_kr.c` uses `<unistd.h>` and `<fcntl.h>` instead of `syscalls.h`. `BUFSIZ` is 1024. `_flushbuf` is declared and not defined.
- `malloc_kr.c` takes `size_t`. The book takes `unsigned`. `morecore` calls the system `sbrk`, then the book's own `free`. gcc warns that this is not the library `free`; that warning is silenced. There is no `calloc`, no extra checking, and no `bfree`.
- `strcat`, `strcpy`, and `strcmp` keep the book's signatures. gcc already knows different library functions, so a diagnostic pragma hides the mismatch. They were not renamed, because the exercises refer to those names.
- `undcl.c` uses a larger temporary than the book's `char temp[MAXTOKEN]`. The book's `sprintf` writes `out`, which is 1000 bytes, into that 100-byte array.
- `keywords.c` compares the loop index with `(int) NKEYS`. `NKEYS` is a `sizeof` expression, which is unsigned.
- `get_line` can use `c` before it is set if the length limit is less than 2. The book is the same, and these compiler flags do not warn.
- `tree.c` frees the tree after printing. The book does not. Without that, AddressSanitizer reports the nodes as leaks and the process exits with an error.

Exercises 1-20 through 1-24, 2-5, 3-2, 5-4, 5-5, 5-11, and 5-12 ask for a new program. The file next to them is the listing from that section, not a solution of the exercise.
