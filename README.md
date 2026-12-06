# Perbandingan Algoritma Sorting: Bubble Sort, Selection Sort, dan Insertion Sort

## 1. Pendahuluan

Sorting adalah proses mengurutkan data berdasarkan urutan tertentu. Pada eksperimen ini, dilakukan perbandingan tiga algoritma sorting, yaitu Bubble Sort, Selection Sort, dan Insertion Sort. Tujuannya adalah mengetahui perbedaan waktu eksekusi dan penggunaan memori dari ketiga algoritma menggunakan bahasa pemrograman C.

## 2. Metode Eksperimen

Ketiga program dibuat menggunakan bahasa C dan diuji dengan dataset yang sama, yaitu tujuh angka: `24, 56, 37, 41, 83, 77, 22`. Setiap algoritma bertugas mengurutkan angka dari yang terkecil hingga terbesar.

Waktu eksekusi diukur menggunakan fungsi `clock()`, sedangkan penggunaan memori diambil menggunakan `getrusage()` dengan nilai `ru_maxrss`. Pengukuran dilakukan pada komputer dan lingkungan yang sama.

## 3. Hasil Eksperimen

Ketiga algoritma berhasil mengurutkan data menjadi `22, 24, 37, 41, 56, 77, 83`.

| Algoritma | Waktu Eksekusi | Penggunaan RAM |
|---|---:|---:|
| Bubble Sort | 0,000035 detik | 1,57 MB |
| Selection Sort | 0,000032 detik | 1,49 MB |
| Insertion Sort | 0,000061 detik | 1,58 MB |

### Grafik waktu eksekusi

<img width="1260" height="720" alt="grafik_waktu" src="https://github.com/user-attachments/assets/edbecfcf-e2fc-4c75-baad-c5dd8110744e" />

### Grafik penggunaan RAM

<img width="1260" height="720" alt="grafik_ram" src="https://github.com/user-attachments/assets/a1ef48ff-f81d-4459-b09c-2e19928d8185" />


## 4. Analisis

Berdasarkan hasil pengukuran, Selection Sort memiliki waktu eksekusi paling kecil, yaitu 0,000032 detik. Bubble Sort mencatat waktu 0,000035 detik, sedangkan Insertion Sort membutuhkan waktu 0,000061 detik. Dengan demikian, pada dataset kecil yang digunakan dalam percobaan ini, Selection Sort menjadi algoritma dengan waktu eksekusi tercepat.

Dari penggunaan RAM, Selection Sort juga mencatat angka paling rendah, yaitu 1,49 MB. Bubble Sort menggunakan 1,57 MB dan Insertion Sort 1,58 MB. Perlu diperhatikan bahwa nilai `ru_maxrss` menunjukkan penggunaan memori maksimum proses program, bukan memori tambahan algoritma saja. Karena itu, angka RAM juga mencakup kebutuhan program dan lingkungan saat dijalankan.

Secara teori, kompleksitas waktu dan ruang ketiga algoritma adalah sebagai berikut:

| Algoritma | Best Case | Average Case | Worst Case | Auxiliary Space |
|---|---|---|---|---|
| Bubble Sort* | O(n) | O(n²) | O(n²) | O(1) |
| Selection Sort | O(n²) | O(n²) | O(n²) | O(1) |
| Insertion Sort | O(n) | O(n²) | O(n²) | O(1) |

`*` Bubble Sort pada program ini menggunakan tanda `tukar` untuk berhenti lebih awal jika tidak ada pertukaran. Oleh karena itu, best case-nya adalah O(n). Auxiliary Space O(1) berarti algoritma hanya memakai ruang tambahan yang tetap, seperti variabel sementara dan indeks, tanpa membuat penyimpanan tambahan yang bertambah mengikuti jumlah data.

Karena dataset hanya berisi tujuh angka dan waktu eksekusinya sangat kecil, selisih waktu yang diperoleh dapat dipengaruhi ketelitian pengukuran dan kondisi komputer. Hasil ini belum cukup untuk menyatakan bahwa satu algoritma selalu lebih baik untuk semua ukuran atau susunan data.

## 5. Version Control

Pengelolaan perubahan kode dilakukan menggunakan Git sebagai version control. File program dipisahkan menjadi `bubblesort.c`, `selection.c`, dan `insertionsort.c` agar setiap algoritma dapat diperiksa dan dijalankan secara terpisah. Riwayat perubahan dapat dilihat melalui commit Git.

Pastikan repository berisi ketiga file program dan riwayat commit dari anggota kelompok.

## 6. Kesimpulan dan Rekomendasi

Berdasarkan percobaan dengan tujuh data, ketiga algoritma berhasil mengurutkan data dengan benar. Selection Sort memperoleh waktu eksekusi paling cepat dan penggunaan RAM paling rendah pada pengujian ini. Oleh karena itu, Selection Sort menjadi pilihan terbaik berdasarkan hasil eksperimen yang dilakukan.

Namun, untuk dataset yang lebih besar atau data yang sudah hampir terurut, hasilnya dapat berbeda. Insertion Sort dapat menjadi pilihan yang baik untuk data kecil yang hampir terurut, sedangkan Bubble Sort dapat berhenti lebih awal jika data sudah terurut. Pengujian dengan jumlah dan susunan data yang lebih bervariasi diperlukan agar perbandingan menjadi lebih meyakinkan.
