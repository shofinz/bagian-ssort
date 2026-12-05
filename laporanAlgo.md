# **LAPORAN EKSPERIMEN PERBANDINGAN ALGORITMA BUBBLE SORT, SELECTION SORT, DAN INSERTION SORT**
*Disusun untuk memenuhi tugas mata kulah Algoritma*  
 Dosen Pengampu: Al Muhdil Karim, M.Hum

 Disusun oleh:  
| Nama    | NIM |
|---------|-----|
 Divania Choirunnisa | 1251170001 
Shofi Naqiyya Zahida | 1251170004
Pasha Haikal Rabbani | 1251170038
Maritza Rafaliandra Yudhistira | 1251170051
Nur Adelia Sispa | 1251170052
Maulana Malik Ibrahim | 1251170128
##

## **Latar Belakang**
Algoritma merupakan perintah yang jelas dan terperinci sehingga dapat dibaca oleh manusia dan dijalankan oleh mesin. Algortima sorting adalah algoritma yang memiliki fungsi untuk mengurutkan data dalam suatu program, algoritma sorting terdiri dari beberapa jenis, diantaranya yaitu: Bubble Sort, Selection sort, dan Insertion Sort.  

Meskipun memiliki fungsi yang sama, tetapi ketiga algoritma sorting tersebut memiliki kinerja yang berbeda dalam mengurutkan data. Bubble Sort mengurutkan data dengan membandingkan 2 elemen yang bersebelahan, Selection sort memilih angka terkecil lalu menempatkannya ke posisi yang tepat, sedangkan Insertion sort menyisipkan angka ke posisi yang sesuai dari data yang sudah terurut. Oleh karena itu, perlu dilakukannya eksperimen untuk membandingkan kinerja dari ketiga algoritma tersebut.

Eksperimen dilakukan dengan dataset sederhana berupa 10 bilangan bulat dengan urutan acak, yaitu 9, 8, 10, 6, 7, 4, 2, 3, 1, dan 5 untuk mengukur waktu eksekusi dan penggunaan memori. Dataset yang sama diuji sebanyak lima kali pada ketiga algoritma sorting tersebut, kemudian rata-rata waktu eksekusi dan penggunaan memori disajikan dalam bentuk tabel dan grafik agar perbandingan kinerja ketiga algoritma sorting tersebut lebih mudah diamati.

Dengan begitu, dengan dilakukannya eksperimen ini diharapkan dapat diperoleh pmahaman mengenai kinerja masing-masing algoritma. Sehingga dapat menjadi dasar dalam menentukan algoritm yang sesuai dengan kebutuhan melalui hasil pengujian.
## **Hasil Eksperimen**
### **1. Tabel hasil eksperimen**
Eksperimen ini ditulis dalam bahasa pemrograman C dengan menggunakan library `<time.h>` untuk mengukur waktu eksekusi program dan library `<sys/resource.h>` untuk mengukur penggunaan memori program.  

Ukuran dataset yang diuji berupa 10 angka bilangan bulat dengan urutan acak, yaitu 9, 8, 10, 6, 7, 4, 2, 3, 1, dan 5. Kemudian, urutan tersebut akan berubah menjadi 1, 2, 3, 4, 5, 6, 7, 8, 9, 10 setelah melalui proses sorting dari algoritma Bubble sort, Selection Sort, dan Insertion sort.

Setiap algoritma diuji sebanyak lima kali dengan dataset yang sama. Waktu diukur dalam satuan detik, sedangkan penggunaan memori diukur dalam satuan KB karena mengukur keseluruhan program, bukan hanya proses pengurutan. Hasil yang ditunjukkan adalah sebagai berikut:  
|Pengujian | Bubble Sort | Selection Sort | Insertion Sort|
|---------|-------------|----------------|---------------|
1 | 0,000001 |	0,000002	| 0,000008
2| 0,000010	| 0,000002 |	0,000006
3| 0,000010 |	0,000003 |	0,000006
4| 0,000007 |	0,000003 |	0,000003
5| 0,000003 |	0,000006 |	0,000006
Rata-rata waktu eksekusi (detik) | 0,0000062 |	0,0000032 |	0,0000058
Memori (KB) | 1692	| 1692 |	1692

Berdasarkan hasil pengujian, ketiga algoritma sorting yaitu Bubble Sort, Selection Sort, dan Insertion Sort berhasil mengurutkan dataset dengan benar. Dilihat dari tabel hasil eksperimen, rata-rata waktu eksekusi yang paling cepat ditunjukkan oleh algoritma Selection Sort(0,0000032 detik), disusul oleh Insertion Sort (0,0000058 detik), kemudian Bubble Sort di urutan terakhir (0,0000062 detik). Penggunaan memori selama pengujian menunjukkan hasil yang sama yaitu sebesar 1692 KB.

### **2. Grafik Perbandingan**
![Grafik perbandingan Bubble Sort, Selection Sort, dan Insertion Sort](gambar/Grafik%20algo%20sorting.jpeg)

Grafik di atas menampilkan perbandingan rata-rata waktu eksekusi dan penggunaan memori oleh Bubble Sort, Selection Sort, dan Insertion Sort. Rata-rata waktu eksekusi ditunjukkan oleh batang berwarna biru dengan sumbu kiri, sedangkan penggunaan memori ditunjukkan pada batang oranye dengan sumbu kanan.  

Rata-rata waktu eksekusi paling rendah ditunjukkan oleh Selectin sort dengan waktu 0000032 detik, diikuti Insertion sort dengan waktu 0,0000058 detik, kemudian disusul oleh Bubble sort dengan waktu 0,0000062 detik, sedangkan batang memori sama tinggi pada ketiga algoritma tersebut (1692 KB). Selisih antara algoritma tercepat dan terlambat hanya sekitar 0,000003 detik, sehingga perbedaan antar algoritma pada dataset ini sangat kecil.

## **Kesimpulan dan Rekomendasi Algoritma**
Berdasarkan hasil eksperimen terhadap tiga algoritma sorting, yaitu Bubble Sort, Selection Sort, dan Insertion Sort. Selection Sort direkomendasikan sebagai algoritma yang paling sesuai untuk digunakan pada dataset kecil. Hal ini didasari oleh hasil rata-rata waktu eksekusi Selection Sort sebesar 0,0000032 detik, lebih cepat diandingkan dengan Insertion Sort sebesar 0,0000058 detik dan Bubble Sort sebesar 0,0000062 detik.

Ditinjau dari penggunaan memori, ketiga algoritma menunjukkan hasil yang sama, yaitu 1692 KB. Dengan demikian Selection Sort menjadi pilihan yang direkomendasikan karena memiliki waktu eksekusi paling singkat tanpa adanya penggunaan memori yang terukur dibandigkan kedua algoritma lainnya.

Hasil eksperimen ini menunjukkan bahwa Selection Sort lebih unggul dalam pengujian yang dilakukan menggunakan dataset kecil. Meskipun demikian, pemilihan tetap perlu disesuaikan dengan ukuran dan karakteristik data.


