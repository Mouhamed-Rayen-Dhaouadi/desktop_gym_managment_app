#include<string.h>

typedef struct {
    int jour;
    int mois;
    int annee;
} Date;

typedef struct {
    char eqid[30];
    char eqname[30];
    Date purshace;
    int quantity;
    int catigory;
    char status[30];
    char usage[30];
} Equipment;


int identification(char filename[], char email[], char password[]);
