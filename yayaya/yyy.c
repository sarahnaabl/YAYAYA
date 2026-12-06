#include <stdio.h>
#include <time.h>
#include <sys/resource.h>

void insertionsort (int tabInt[], int n)
{
    int i, data_sisip, j;

    for (i = 1; i < n; i++) 
    {
        data_sisip = tabInt[i];
        j = i - 1;

        while ((j >= 0) && (data_sisip < tabInt[j]))
        {
            tabInt[j + 1] = tabInt[j];
            j = j - 1;
        }
        tabInt[j + 1] = data_sisip;
    }
}

int main () {
    int arr[] = {24, 56, 37, 41, 83, 77, 22};
    int n = sizeof(arr) / sizeof(arr[0]);

    struct rusage usage;
    clock_t mulai = clock();

    printf("=== INSERTION SORT ===\n");
    insertionsort(arr, n);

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
