#include <stdio.h>
#include <time.h>
#include <sys/resource.h>

void selectionsort (int tabInt[], int n)
{
    int i, temp, minIndeks, a;

    for(i=0; i<(n-1); i++)
    {
        minIndeks=i;

        for(a=i+1; a<n; a++)
        {
            if(tabInt[minIndeks]>tabInt[a])
            {
                minIndeks=a;
            }
        }
        temp=tabInt[i];
        tabInt[i]=tabInt[minIndeks];
        tabInt[minIndeks]=temp;
    }
}

int main() {
    int arr[] = {24, 56, 37, 41, 83, 77, 22};
    int n = sizeof(arr) / sizeof(arr[0]);

    struct rusage usage;
    clock_t mulai = clock();

    printf("=== SELECTION SORT ===\n");
    selectionsort(arr, n);

    double waktu = (double)(clock() - mulai) / CLOCKS_PER_SEC;

    getrusage(RUSAGE_SELF, &usage);

    printf("\n\nHasil Akhir: ");
    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);

    printf("\n\n=== HASIL PENGUKURAN ===\n");
    printf("Waktu Eksekusi : %.6f detik\n", waktu);
    printf("Penggunaan RAM : %.2f MB\n", usage.ru_maxrss / 1024.0);

    return 0;
}
