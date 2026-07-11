# Sensor Data Simulator & Analyzer

C++ ile sıcaklık ve voltaj sensörü verilerini simüle eden, ardından bu verileri işleyip MATLAB/Octave üzerinde görselleştiren bir mini proje.

## 🛠 Kullanılan Teknolojiler
* **Dil:** C++
* **Görselleştirme:** MATLAB / GNU Octave
* **Süreç Yönetimi:** Makefile
* **Ortam:** Linux (Ubuntu)

## Proje Yapısı
Proje temel olarak 3 aşamadan oluşuyor:

1. **`generator.cpp` (Veri Üretimi):** Donanım sensörü gibi davranıp rastgele sıcaklık ve voltaj değerleri üreterek bir `.csv` dosyasına kaydeder.
2. **`analyzer.cpp` (Veri Analizi):** Üretilen CSV dosyasını okur. Özellikle düşük voltaj (3.5V altı) gibi kritik durumları tespit edip terminale uyarı basar.
3. **`sensor_analysis.m` (Görselleştirme):** İşlenen verilerin zaman içindeki değişimini grafiklere dökerek donanım davranışının analiz edilmesini sağlar.

## Nasıl Çalıştırılır?

Projeyi tek tek derlemek yerine süreci otomatikleştirmek için `make` aracını yapılandırdım. Terminal üzerinden aşağıdaki komutlarla projeyi çalıştırabilirsiniz:

```bash
# Tüm C++ dosyalarını derlemek için:
make

# Veri üreticiyi çalıştırmak için:
./generator

# Analiz programını çalıştırmak için:
./analyzer

# Derlenmiş dosyaları ve CSV'yi projeden temizlemek için:
make clean
