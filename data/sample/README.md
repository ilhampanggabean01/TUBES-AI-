
# SAMPLE DATASET

## 1. Gambaran Umum

Folder ini digunakan untuk menyimpan contoh format dataset yang akan digunakan dalam pengembangan sistem Smart Agriculture.

Dataset dirancang berdasarkan variabel yang diperoleh dari pembacaan sensor menggunakan ESP32.

Format dataset ini menjadi acuan dalam proses pengumpulan, pengolahan, pelatihan, dan pengujian model Machine Learning.

## 2. Tujuan

1. Menentukan struktur dataset yang seragam.
2. Menetapkan nama dan tipe setiap variabel.
3. Menyiapkan format data untuk enam algoritma AI.
4. Memudahkan proses pengumpulan data sensor.
5. Menjaga konsistensi dataset selama pengembangan proyek.

## 3. Struktur Variabel Dataset

| Nama Variabel | Keterangan | Tipe Data |
|---|---|---|
| timestamp | Waktu pengambilan data | Datetime |
| session_id | Identitas sesi pengambilan data | String |
| soil_raw | Nilai asli pembacaan sensor tanah | Integer |
| soil_moisture | Indeks kelembapan tanah | Float |
| temperature | Suhu udara | Float |
| humidity | Kelembapan udara | Float |
| label | Kategori kebutuhan air tanaman | String |

## 4. Kategori Klasifikasi

Variabel target (label) terdiri atas dua kategori utama:

- BUTUH_AIR: Tanaman membutuhkan penyiraman berdasarkan protokol pengamatan.
- TIDAK_BUTUH_AIR: Tanaman belum membutuhkan penyiraman berdasarkan protokol pengamatan.

Data yang belum dapat ditentukan kategorinya tidak boleh diberikan label secara sembarangan.

## 5. Penggunaan Dataset

Dataset ini akan digunakan untuk:

1. Melatih algoritma Decision Tree.
2. Melatih algoritma Random Forest.
3. Melatih algoritma K-Nearest Neighbors.
4. Melatih algoritma Support Vector Machine.
5. Melatih algoritma Naive Bayes.
6. Melatih algoritma Logistic Regression.

Seluruh algoritma akan menggunakan fitur input dan data pengujian yang sama agar hasil perbandingan dapat dievaluasi secara adil.

## 6. Format Penyimpanan

Dataset menggunakan format CSV (Comma-Separated Values).

Nama file:

sample_dataset.csv

## 7. Status Dataset

Status Saat Ini: Template Dataset Disiapkan.

Data pengukuran aktual akan dimasukkan setelah proses kalibrasi sensor dan pengumpulan data menggunakan ESP32 selesai.
