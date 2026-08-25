#ifndef FFTABLE_H
#define FFTABLE_H
#include <ff.h>
#include <stddef.h>

#define FFFF_RDONLY 1

struct fftab {
	int fd;
	int index;
	int flags;
	FATFS fs;
	size_t offset;
	char path[];
};

int fftab_new(const char *path, int flags, size_t offset);
void fftab_del(int index);
struct fftab *fftab_get(int index);

#endif
