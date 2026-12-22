# Hakan Bebek — Kişisel Portfolyo Web Sitesi

Bilgisayar Mühendisliği 1. sınıf öğrencisi olarak hazırladığım sade, hızlı ve iki dilli (TR / EN) kişisel portfolyo web sitesi.

## Özellikler

- **Çok Sayfalı Yapı:** Ana Sayfa, Hakkımda, Projelerim ve İletişim sayfaları.
- **Çift Dil Desteği (TR / EN):** `data-i18n` öznitelikleri ve `localStorage` ile kalıcı dil seçimi.
- **Tasarım:** Masaüstü, tablet ve mobil ekranlara uyumlu düzen.
- **Renk Paleti:** Petrol yeşili (`#0d2621`), sıcak krem (`#f3f1e9`) ve taş beji (`#a89f81`).
- **Etkileşimli Bileşenler:** Daktilo efekti, kaydırma animasyonları (`IntersectionObserver`) ve iletişim formu doğrulaması.
- **C Proje Bağlantıları:** Projelerim sayfasından doğrudan `.c` kaynak dosyalarına erişim.

## Kullanılan Teknolojiler

- HTML5
- CSS3 (CSS Variables, Grid, Flexbox)
- JavaScript (Vanilla JS)

## Klasör Yapısı

```text
├── index.html          # Ana sayfa
├── about.html          # Hakkımda sayfası
├── projects.html       # Projelerim sayfası
├── contact.html        # İletişim sayfası
├── css/
│   └── style.css       # Tüm stiller ve responsive kurallar
├── js/
│   └── script.js       # TR/EN dil yönetimi, animasyonlar ve form kontrolü
├── images/
│   ├── profil.jpg      # Hakkımda sayfası profil fotoğrafı
│   ├── arkaplan.jpg    # Projelerim sayfası arka plan görseli
│   ├── proje1.jpg      # Kişisel Web Sitem kapak görseli
│   ├── proje2.jpg      # Banka / ATM Simülasyonu kapak görseli
│   └── proje3.jpg      # OBS Simülasyonu kapak görseli
└── kodlar/
    ├── atm.c           # Banka / ATM Simülasyonu C kodu
    └── obs.c           # Öğrenci Bilgi Sistemi (OBS) C kodu