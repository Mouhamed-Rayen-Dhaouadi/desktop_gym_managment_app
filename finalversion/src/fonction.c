#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "fonction.h"


int identification(char filename[], char email[], char password[])
{
    FILE *f;
    char m[50], p[50];
    char access;

    f = fopen(filename, "r");
    if (f == NULL)
        return 4;   // file error → email not found

    while (fscanf(f, "%s %s %c", m, p, &access) == 3)
    {
        // email found
        if (strcmp(m, email) == 0)
        {
            // password wrong
            if (strcmp(p, password) != 0)
            {
                fclose(f);
                return 5;
            }

            // password correct → check role
            fclose(f);
            if (access == 'A') return 1;
            if (access == 'C') return 2;
            if (access == 'M') return 3;
        }
    }

    fclose(f);
    return 4;   // email not found
}
