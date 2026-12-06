#include <stdio.h>
#include <time.h>
#include <sys/resource.h>

void bubbleSort (int tabInt[], int n)
{
    int i,temp,tukar;

    do{
        tukar=0;
        for(i=0;i<(n-1);i++)
        {
            if(tabInt[i]>tabInt[i+1])
            {
                temp=tabInt[i];
                tabInt[i]=tabInt[i+1];
                tabInt[i+1]=temp;
                tukar=1;
            }
        }
    }while (tukar==1);
}

int main() {
    int arr[] = {24, 56, 37, 41, 83, 77, 22};
    int n = sizeof(arr) / sizeof(arr[0]);

    struct rusage usage;
    clock_t mulai = clock();

    printf("=== BUBBLE SORT ===\n");
    bubbleSort(arr, n);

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
