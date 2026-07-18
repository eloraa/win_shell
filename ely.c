#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <unistd.h>

char *convertPath(const char *path)
{
    char *convertedPath = malloc(strlen(path) + 3);
    if (!convertedPath) return NULL;

    convertedPath[0] = toupper(path[5]);
    convertedPath[1] = ':';
    strcpy(convertedPath + 2, path + 6);

    return convertedPath;
}

int main(void)
{
    char *cwd = getcwd(NULL, 0);
    if (!cwd) { perror("getcwd"); return 1; }

    char *convertedCwd = convertPath(cwd);
    free(cwd);

    if (!convertedCwd) { perror("malloc"); return 1; }

    char cmd[4096];
    snprintf(cmd, sizeof cmd, "cd /mnt/c/cygwin64/bin && ./zsh_.exe '-c' 'cd \"%s\" && exec C:/cygwin64/bin/zsh.exe'", convertedCwd);
    system(cmd);

    free(convertedCwd);
    return 0;
}
