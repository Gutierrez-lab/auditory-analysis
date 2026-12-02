#define Inf_Sma 1e-18
#define REFINE_TOL 1e-12  /* relative tolerance for the refine step in RG (rg.c) */

struct graph
{
    int N;
    double n;
    int com;
    int **ml;
    int **nl;
    double **wl;
    double *dl;
};

struct part
{
    double Q;
    int com;
    int *pa;
};
