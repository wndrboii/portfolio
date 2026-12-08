#include <stdio.h>

void counting_sort(int A[], int k, int n)
{
    int i, j;
    int B[n], C[k+1];
    for (i=0; i<=k+1; i++)
        C[i] = 0;
    for (j=0; j<n; j++)
        C[A[j]] = C[A[j]] + 1;
    for (i=1; i<k+1; i++)
        C[i] = C[i] + C[i-1];
    for (j=n-1; j>=0; j--)

    {
        B[C[A[j]]-1] = A[j];
        C[A[j]] = C[A[j]] - 1;
    }
    printf("Posortowana tablica to:");
    for (i=0; i<n; i++)
        printf("%d ", B[i]);

}
int main()
{
    int n, max = 0,i;
    printf("Wpisz liczbe elementow: ");
    scanf("%d", &n);
    int A[n];
    printf("\nWprowadz elementy do posortowania:\n");
    for (i=0; i<n; i++)
    {
        scanf("%d", &A[i]);
        if (A[i] > max)
        {
            max= A[i];
        }
    }
    counting_sort(A, max, n);
    printf("\n");
    return 0;

}
