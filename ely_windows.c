#include <stdio.h>
#include <stdlib.h>
#include <direct.h>

int main()
{
    char cwd[4096];
    if (_getcwd(cwd, sizeof(cwd)) == NULL)
        return 1;

    char cmd[4200];
    snprintf(cmd, sizeof(cmd), "C:\\cygwin64\\bin\\zsh_.exe -c \"cd \\\"%s\\\" && exec C:/cygwin64/bin/zsh.exe\"", cwd);
    system(cmd);
    return 0;
}

