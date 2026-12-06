
# DATA HASIL PREPROCESSING (PROCESSED DATA)

## 1. Gambaran Umum

Folder ini digunakan untuk menyimpan dataset sensor yang telah melalui proses pengolahan dan pembersihan data (data preprocessing).

Dataset berasal dari hasil pengumpulan data menggunakan ESP32 yang terhubung dengan sensor kelembapan tanah serta sensor suhu dan kelembapan udara.

Data yang telah diproses akan digunakan sebagai bahan pelatihan dan pengujian enam algoritma Machine Learning dalam sistem penyiraman tanaman otomatis berbasis Artificial Intelligence.

## 2. Tujuan Preprocessing

Proses preprocessing dilakukan untuk:

1. Mengidentifikasi data yang kosong (missing values).
2. Memeriksa dan menangani data duplikat.
3. Memvalidasi hasil pembacaan sensor.
4. Mengidentifikasi nilai pengukuran sensor yang tidak valid.
5. Menyeragamkan format dan struktur dataset.
6. Menyiapkan variabel input dan target klasifikasi.
7. Menghasilkan dataset yang siap digunakan untuk pelatihan model AI.

## 3. Variabel Dataset

Dataset yang digunakan memiliki beberapa variabel utama sebagai berikut.

| Nama Variabel | Keterangan | Satuan |
|---|---|---|
| timestamp | Waktu pengambilan data | Tanggal dan waktu |
| session_id | Identitas sesi pengambilan data | ID |
| soil_raw | Nilai asli pembacaan ADC sensor tanah | ADC |
| soil_moisture | Tingkat kelembapan tanah | % |
| temperature | Suhu udara | °C |
| humidity | Kelembapan udara | % |
| label | Kategori kebutuhan air tanaman | Kategori |

## 4. Tahapan Preprocessing

Proses pengolahan data dilakukan melalui beberapa tahapan.

### 4.1 Pemeriksaan Missing Values

Memeriksa apakah terdapat nilai kosong pada setiap kolom dataset.

Data yang kosong akan dianalisis berdasarkan sumber permasalahannya sebelum ditentukan tindakan penanganannya.

### 4.2 Pemeriksaan Data Duplikat

Mengidentifikasi data yang tercatat lebih dari satu kali untuk memastikan tidak terjadi pengulangan data yang tidak diperlukan.

### 4.3 Validasi Data Sensor

Memeriksa kesesuaian nilai pembacaan sensor dengan rentang pengukuran yang dapat diterima.

Pemeriksaan meliputi:
- Kelembapan tanah.
- Suhu udara.
- Kelembapan udara.

Data yang tidak valid akan ditandai dan diperiksa sebelum digunakan.

### 4.4 Pemeriksaan Konsistensi Data

Memastikan seluruh variabel memiliki format yang seragam, nama kolom yang konsisten, serta tipe data yang sesuai.

### 4.5 Penyiapan Label Klasifikasi

Menyiapkan variabel target yang digunakan dalam proses klasifikasi Machine Learning.

Kategori klasifikasi terdiri atas:

- BUTUH_AIR: Tanaman membutuhkan penyiraman berdasarkan protokol pengamatan yang telah ditetapkan.
- TIDAK_BUTUH_AIR: Tanaman belum membutuhkan penyiraman berdasarkan protokol pengamatan yang telah ditetapkan.

Pemberian label harus didasarkan pada prosedur pengamatan dan kebutuhan air tanaman yang telah ditentukan, bukan dibuat secara sembarang.

## 5. Seleksi Fitur (Feature Selection)

Variabel yang digunakan sebagai input utama model Machine Learning adalah:

1. soil_moisture
2. temperature
3. humidity

Variabel target:

- label

Variabel timestamp dan session_id tetap dipertahankan untuk keperluan dokumentasi, pelacakan data, dan pembagian dataset, tetapi tidak digunakan sebagai fitur prediksi utama.

## 6. Pembagian Dataset (Dataset Splitting)

Dataset akan dibagi menjadi dua bagian utama:

- Data Training: Digunakan untuk melatih model Machine Learning.
- Data Testing: Digunakan untuk mengukur kemampuan model dalam memprediksi data yang belum pernah digunakan saat pelatihan.

Pembagian dataset mempertimbangkan session_id agar data dari sesi pengambilan yang sama tidak tersebar secara sembarangan ke dalam data training dan testing.

Hal ini bertujuan mengurangi risiko kebocoran data (data leakage) dan menghasilkan evaluasi model yang lebih objektif.

## 7. File Hasil Preprocessing

File yang direncanakan untuk disimpan dalam folder ini:

- irrigation_dataset.csv: Dataset yang telah dibersihkan dan siap digunakan untuk proses pengembangan model Machine Learning.

## 8. Integritas dan Pengelolaan Data

Untuk menjaga kualitas dataset, diterapkan ketentuan berikut:

1. Dataset asli pada folder data/raw/ tidak boleh diubah.
2. Seluruh proses preprocessing harus dapat dijelaskan dan diulang.
3. Setiap perubahan data harus memiliki alasan yang jelas.
4. Data tidak valid tidak boleh diganti dengan angka sembarang.
5. Dataset hasil preprocessing harus diperiksa sebelum digunakan untuk pelatihan model.

## 9. Status Pengembangan

Status Saat Ini: Dokumentasi dan Persiapan Preprocessing.

Pengumpulan data sensor, pembersihan data, validasi pengukuran, serta pembentukan dataset akhir akan dilakukan setelah proses pengambilan data menggunakan ESP32 selesai.
