
# TUBES-AI
# SMART AGRICULTURE

### Sistem Penyiraman Tanaman Otomatis Berbasis Artificial Intelligence

---

## 1. Gambaran Umum Proyek

Proyek ini bertujuan mengembangkan sistem penyiraman tanaman otomatis yang cerdas dengan memanfaatkan teknologi Artificial Intelligence (AI), Expert System (Sistem Pakar), dan mikrokontroler ESP32.

Sistem bekerja dengan mengumpulkan data kondisi lingkungan melalui sensor, mengklasifikasikan kebutuhan air tanaman menggunakan algoritma Machine Learning, serta menentukan tindakan penyiraman berdasarkan aturan yang terdapat dalam Expert System.

Melalui integrasi ketiga teknologi tersebut, sistem diharapkan mampu membantu proses pemantauan kondisi tanaman dan menentukan kebutuhan penyiraman secara otomatis.

## 2. Identifikasi Masalah (Problem Statement)

Proses penyiraman tanaman secara manual masih bergantung pada pengamatan manusia dalam menentukan kebutuhan air tanaman. Kondisi tersebut dapat menyebabkan penyiraman yang berlebihan (overwatering) maupun kekurangan air (underwatering) karena keputusan penyiraman belum selalu didasarkan pada pengukuran kondisi tanah dan lingkungan secara akurat.

Berdasarkan permasalahan tersebut, proyek ini bertujuan mengembangkan sistem penyiraman tanaman otomatis berbasis kecerdasan buatan yang mampu memantau kelembapan tanah, memprediksi kebutuhan air tanaman, serta mengendalikan proses penyiraman secara otomatis.

## 3. Tujuan Proyek (Project Objectives)

Tujuan pengembangan proyek ini adalah:

- Memantau kelembapan tanah dan kondisi lingkungan secara otomatis.
- Mengumpulkan data sensor menggunakan mikrokontroler ESP32.
- Membandingkan enam algoritma Machine Learning untuk klasifikasi kebutuhan air tanaman.
- Menentukan algoritma terbaik berdasarkan hasil pengujian dan evaluasi.
- Mengimplementasikan Expert System menggunakan metode Forward Chaining.
- Mengintegrasikan Artificial Intelligence, Expert System, dan ESP32 ke dalam satu sistem penyiraman otomatis.
- Mengevaluasi tingkat akurasi, keandalan, dan kinerja sistem yang dikembangkan.

## 4. Teknologi dan Komponen yang Digunakan

| Komponen | Teknologi |
|---|---|
| Mikrokontroler | ESP32 |
| Sensor Kelembapan Tanah | Capacitive Soil Moisture Sensor |
| Sensor Suhu dan Kelembapan Udara | DHT11 |
| Aktuator | Modul Relay dan Pompa Air |
| Bahasa Pemrograman | Python dan C++ |
| Machine Learning | Scikit-learn |
| Komunikasi Data | USB Serial |
| Pengelolaan Kode | Git dan GitHub |

## 5. Algoritma Machine Learning

Proyek ini melakukan perbandingan terhadap enam algoritma Machine Learning untuk menentukan algoritma yang paling sesuai dalam mengklasifikasikan kebutuhan air tanaman.

Algoritma yang akan dibandingkan:

1. Decision Tree
2. Random Forest
3. K-Nearest Neighbors (KNN)
4. Support Vector Machine (SVM)
5. Naive Bayes
6. Logistic Regression

Seluruh algoritma akan dilatih dan diuji menggunakan dataset serta pembagian data yang sama agar hasil perbandingan lebih objektif.

Evaluasi model dilakukan menggunakan beberapa metrik, yaitu:

- Accuracy
- Precision
- Recall
- F1-Score
- Confusion Matrix
- Balanced Accuracy

Algoritma terbaik akan ditentukan berdasarkan hasil evaluasi performa dan kesesuaiannya dengan kebutuhan sistem penyiraman otomatis.

## 6. Expert System (Sistem Pakar)

Expert System digunakan untuk memvalidasi hasil prediksi Machine Learning berdasarkan aturan dan pengetahuan yang telah ditentukan.

Metode inferensi yang digunakan adalah:

**Forward Chaining**

Sistem pakar memiliki fungsi sebagai berikut:

- Memvalidasi hasil pembacaan sensor.
- Mengevaluasi hasil prediksi AI.
- Menerapkan aturan kebutuhan air tanaman.
- Mempertimbangkan kondisi keamanan sistem.
- Menentukan keputusan penyiraman.
- Mengendalikan kondisi pompa air ON atau OFF.

Dengan adanya Expert System, keputusan penyiraman tidak hanya bergantung pada hasil prediksi Machine Learning, tetapi juga mempertimbangkan aturan yang telah ditetapkan.

## 7. Arsitektur Sistem (System Architecture)

Arsitektur sistem penyiraman tanaman otomatis dirancang melalui tahapan berikut:

```mermaid
flowchart TD
    A["Sensor ESP32"] --> B["Pengumpulan Data Sensor"]
    B --> C["Preprocessing Data"]
    C --> D["Model Machine Learning"]
    D --> E["Expert System"]
    E --> F["Keputusan Penyiraman"]
    F --> G["Modul Relay"]
    G --> H["Pompa Air"]
    H --> I["Proses Penyiraman Tanaman"]
```

### Penjelasan Alur Sistem

1. Sensor membaca kondisi kelembapan tanah, suhu, dan kelembapan udara.
2. ESP32 mengirimkan data sensor ke sistem pengolahan.
3. Data sensor diproses sebelum digunakan oleh model Machine Learning.
4. Model Machine Learning mengklasifikasikan kebutuhan air tanaman.
5. Expert System memvalidasi hasil prediksi berdasarkan aturan yang telah ditentukan.
6. Sistem menghasilkan keputusan penyiraman.
7. Relay mengendalikan pompa air sesuai keputusan sistem.
8. Pompa melakukan penyiraman apabila seluruh kondisi yang dipersyaratkan terpenuhi.

## 8. Variabel Penelitian dan Klasifikasi

### Variabel Input

| Variabel | Keterangan | Satuan |
|---|---|---|
| Soil Moisture | Kelembapan tanah | % |
| Temperature | Suhu udara | °C |
| Humidity | Kelembapan udara | % |

### Variabel Target

Model Machine Learning akan melakukan klasifikasi terhadap dua kategori:

- **BUTUH_AIR:** Tanaman membutuhkan penyiraman berdasarkan protokol pengamatan yang ditetapkan.
- **TIDAK_BUTUH_AIR:** Tanaman belum membutuhkan penyiraman berdasarkan protokol pengamatan yang ditetapkan.

Pemberian label dataset akan didasarkan pada prosedur pengamatan dan kebutuhan air tanaman yang telah ditentukan.

## 9. Tahapan Pengembangan Proyek (Project Development Status)

Pengembangan proyek dilakukan melalui beberapa tahapan berikut:

- [ ] Persiapan dan konfigurasi repository GitHub.
- [ ] Perancangan dan implementasi perangkat keras.
- [ ] Kalibrasi sensor.
- [ ] Pengumpulan dataset sensor.
- [ ] Pengolahan dan preprocessing dataset.
- [ ] Implementasi enam algoritma Machine Learning.
- [ ] Perbandingan dan evaluasi performa algoritma.
- [ ] Penentuan model Machine Learning terbaik.
- [ ] Implementasi Expert System.
- [ ] Integrasi Artificial Intelligence dengan ESP32.
- [ ] Pengujian keseluruhan sistem.
- [ ] Penyusunan laporan akhir proyek.

## 10. Anggota Kelompok (Project Team)

Proyek ini dikerjakan oleh tiga orang anggota kelompok dengan pembagian tanggung jawab sebagai berikut:

### Anggota 1 – Hardware and Embedded System

Bertanggung jawab terhadap:

- Perancangan perangkat keras.
- Konfigurasi ESP32 dan sensor.
- Kalibrasi sensor.
- Implementasi program firmware.
- Pengendalian relay dan pompa air.

### Anggota 2 – Dataset and Machine Learning

Bertanggung jawab terhadap:

- Pengumpulan dataset sensor.
- Pengolahan dan preprocessing data.
- Implementasi enam algoritma Machine Learning.
- Perbandingan performa algoritma.
- Evaluasi dan pemilihan model terbaik.

### Anggota 3 – Expert System and Integration

Bertanggung jawab terhadap:

- Penyusunan basis pengetahuan (Knowledge Base).
- Pembuatan aturan sistem pakar.
- Implementasi metode Forward Chaining.
- Integrasi Machine Learning dengan Expert System.
- Integrasi sistem dan pengujian keseluruhan.

## 11. Status Proyek (Project Status)

Saat ini, proyek berada pada tahap awal pengembangan yang mencakup persiapan repository, penyusunan dokumentasi, perencanaan perangkat keras, dan perancangan sistem Artificial Intelligence.

Seluruh proses pengembangan, mulai dari pengumpulan dataset, implementasi algoritma, pengembangan Expert System, hingga integrasi perangkat keras akan didokumentasikan secara bertahap melalui repository GitHub ini.

---

## 12. Repository Information

Repository ini digunakan sebagai pusat penyimpanan dan dokumentasi seluruh proses pengembangan proyek Smart Agriculture.

Seluruh kode program, dataset, dokumentasi teknis, hasil eksperimen, dan laporan akhir akan dikelola melalui repository ini.

**Project Category:** Artificial Intelligence and Smart Agriculture

**Microcontroller:** ESP32

**Machine Learning Framework:** Scikit-learn

**Programming Languages:** Python and C++

**Version Control:** Git and GitHub

---

**SMART AGRICULTURE – TUBES AI**

*Pengembangan Sistem Penyiraman Tanaman Otomatis Berbasis Kecerdasan Buatan.*
