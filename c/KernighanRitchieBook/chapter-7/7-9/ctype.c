/*
 * Name: David
 * Date: 12/13/2026
 * Project: ctype.c
 * Problem: K&R 2e, section 7.8.2. Book example code, not David's solution.
 *          The isupper test as a macro.
 * Changes: Not a complete program. The book discusses a function form that saves space and a macro that saves time. Only the macro is a listing. A function body would be exercise 7-9, so none is written here.
 * Build: not a complete program: gcc -Wall -Wextra -std=c11 -g -fsanitize=address -c ctype.c
 */

/* isupper: letter test as a macro, section 7.8.2 */
#define isupper(c) ((c) >= 'A' && (c) <= 'Z')
