/*
 * Name: David
 * Date: 12/13/2026
 * Project: hashtab.c
 * Problem: K&R 2e, section 6.6. Book example code, not David's solution.
 *          Hash-table lookup and install for name/definition pairs.
 * Changes: Not a complete program. undef is exercise 6-5 and is not written here. strdup keeps the book's name.
 * Build: not a complete program: gcc -Wall -Wextra -std=c11 -g -fsanitize=address -c hashtab.c
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct nlist {          /* table entry: */
	struct nlist *next; /* next entry in chain */
	char *name;         /* defined name */
	char *defn;         /* replacement text */
};

#define HASHSIZE 101

static struct nlist *hashtab[HASHSIZE]; /* pointer table */

unsigned hash(char *s);
struct nlist *lookup(char *s);
struct nlist *install(char *name, char *defn);
char *strdup(char *s);

/* hash: form hash value for string s */
unsigned hash(char *s)
{
	unsigned hashval;

	for (hashval = 0; *s != '\0'; s++)
		hashval = *s + 31 * hashval;
	return hashval % HASHSIZE;
}

/* lookup: look for s in hashtab */
struct nlist *lookup(char *s)
{
	struct nlist *np;

	for (np = hashtab[hash(s)]; np != NULL; np = np->next)
		if (strcmp(s, np->name) == 0)
			return np; /* found */
	return NULL; /* not found */
}

/* install: put (name, defn) in hashtab */
struct nlist *install(char *name, char *defn)
{
	struct nlist *np;
	unsigned hashval;

	if ((np = lookup(name)) == NULL) { /* not found */
		np = (struct nlist *) malloc(sizeof(*np));
		if (np == NULL || (np->name = strdup(name)) == NULL)
			return NULL;
		hashval = hash(name);
		np->next = hashtab[hashval];
		hashtab[hashval] = np;
	} else /* already there */
		free((void *) np->defn); /* free previous defn */
	if ((np->defn = strdup(defn)) == NULL)
		return NULL;
	return np;
}

/* strdup: make a duplicate of s */
char *strdup(char *s)
{
	char *p;

	p = (char *) malloc(strlen(s) + 1); /* +1 for '\0' */
	if (p != NULL)
		strcpy(p, s);
	return p;
}
