/*
 * Name: David
 * Date: 12/13/2026
 * Project: fsize.c
 * Problem: K&R 2e, section 8.6. Book example code, not David's solution.
 *          Print file sizes. Directories are walked recursively.
 * Changes: main() is written as int main(int argc, char *argv[]), and main returns 0. The book calls its directory functions opendir, readdir, and closedir, and fills a Dirent by read() on a local struct direct. Those names belong to the C library, and Linux rejects read() on a directory, so this copy uses kr_opendir, kr_readdir, and kr_closedir around POSIX dirent. NAME_MAX follows <limits.h> rather than the book's 14. st_size is cast to long for printf.
 * Build: complete program: gcc -Wall -Wextra -std=c11 -g -fsanitize=address fsize.c
 */

#define _DEFAULT_SOURCE

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <limits.h>
#include <sys/stat.h>
#include <dirent.h>

#ifndef NAME_MAX
#define NAME_MAX 255
#endif

typedef struct { /* portable directory entry */
	long ino;                /* inode number */
	char name[NAME_MAX + 1]; /* name + '\0' terminator */
} Dirent;

typedef struct { /* minimal DIR: no buffering, etc. */
	DIR *dirp;   /* POSIX directory stream; the book stores an fd */
} KR_DIR;

KR_DIR *kr_opendir(char *dirname);
Dirent *kr_readdir(KR_DIR *dp);
void kr_closedir(KR_DIR *dp);
void fsize(char *);
void dirwalk(char *, void (*fcn)(char *));

/* print file sizes */
int main(int argc, char **argv)
{
	if (argc == 1) /* default: current directory */
		fsize(".");
	else
		while (--argc > 0)
			fsize(*++argv);
	return 0;
}

/* fsize: print size of file "name" */
void fsize(char *name)
{
	struct stat stbuf;

	if (stat(name, &stbuf) == -1) {
		fprintf(stderr, "fsize: can't access %s\n", name);
		return;
	}
	if ((stbuf.st_mode & S_IFMT) == S_IFDIR)
		dirwalk(name, fsize);
	printf("%8ld %s\n", (long) stbuf.st_size, name);
}

#define MAX_PATH 1024

/* dirwalk: apply fcn to all files in dir */
void dirwalk(char *dir, void (*fcn)(char *))
{
	char name[MAX_PATH];
	Dirent *dp;
	KR_DIR *dfd;

	if ((dfd = kr_opendir(dir)) == NULL) {
		fprintf(stderr, "dirwalk: can't open %s\n", dir);
		return;
	}
	while ((dp = kr_readdir(dfd)) != NULL) {
		if (strcmp(dp->name, ".") == 0 || strcmp(dp->name, "..") == 0)
			continue; /* skip self and parent */
		if (strlen(dir) + strlen(dp->name) + 2 > sizeof(name))
			fprintf(stderr, "dirwalk: name %s/%s too long\n", dir, dp->name);
		else {
			sprintf(name, "%s/%s", dir, dp->name);
			(*fcn)(name);
		}
	}
	kr_closedir(dfd);
}

/* kr_opendir: the book's opendir, on top of POSIX */
KR_DIR *kr_opendir(char *dirname)
{
	DIR *dirp;
	KR_DIR *dp;
	struct stat stbuf;

	if (stat(dirname, &stbuf) == -1
		|| (stbuf.st_mode & S_IFMT) != S_IFDIR
		|| (dirp = opendir(dirname)) == NULL)
		return NULL;
	if ((dp = (KR_DIR *) malloc(sizeof(KR_DIR))) == NULL) {
		closedir(dirp);
		return NULL;
	}
	dp->dirp = dirp;
	return dp;
}

/* kr_readdir: the book's readdir, copying one POSIX entry */
Dirent *kr_readdir(KR_DIR *dp)
{
	struct dirent *sys;
	static Dirent d;

	while ((sys = readdir(dp->dirp)) != NULL) {
		if (sys->d_ino == 0) /* slot not in use */
			continue;
		d.ino = (long) sys->d_ino;
		strncpy(d.name, sys->d_name, NAME_MAX);
		d.name[NAME_MAX] = '\0';
		return &d;
	}
	return NULL;
}

/* kr_closedir: the book's closedir */
void kr_closedir(KR_DIR *dp)
{
	if (dp != NULL) {
		closedir(dp->dirp);
		free(dp);
	}
}
