# DiskHarmonyBalancer

A lightweight C daemon that monitors disk usage and dynamically throttles high I/O foreground processes to maintain system stability. Designed for legacy-friendly systems and modular documentation.

---

## 📘 English

### Overview
DiskHarmonyBalancer is a C-based daemon that monitors system-wide disk usage and ensures stability by dynamically throttling only the foreground processes that are consuming excessive disk I/O. Other processes and the system remain responsive, even under 100% disk usage.

### Features
- Monitors total disk usage using PDH counters
- Detects foreground processes with high I/O
- Throttles only the demanding foreground process
- Restores priority once the process reduces its I/O usage
- Modular design with clear headers and legacy-friendly structure

### Build Instructions
```bash
gcc main.c monitor.c process.c throttle.c tracker.c utils.c -o DiskHarmonyBalancer -lpdh
```

### Usage
Run the compiled binary as administrator for full functionality:
```bash
DiskHarmonyBalancer.exe
```

---

## 📘 日本語 (Japanese)

### 概要
DiskHarmonyBalancer は、C 言語で書かれた軽量なデーモンで、システム全体のディスク使用率を監視し、ディスク使用率が高いフォアグラウンドプロセスのみを動的に制限することで、システムの安定性を保ちます。他のプロセスやシステム自体は、100%のディスク使用時でもスムーズに動作します。

### 特徴
- PDH カウンターを使用してディスク使用率を監視
- 高い I/O を使用するフォアグラウンドプロセスを検出
- 要求の高いプロセスのみを一時的に制限
- プロセスが落ち着いたら優先度を復元
- モジュール構成でレガシー文書に最適

### ビルド方法
```bash
gcc main.c monitor.c process.c throttle.c tracker.c utils.c -o DiskHarmonyBalancer -lpdh
```

### 実行方法
管理者権限で実行してください：
```bash
DiskHarmonyBalancer.exe
```

---

## 📘 Bahasa Indonesia

### Ringkasan
DiskHarmonyBalancer adalah daemon ringan berbasis C yang memantau penggunaan disk sistem dan menjaga stabilitas dengan menurunkan prioritas proses foreground yang terlalu banyak menggunakan I/O. Proses lain dan sistem tetap responsif meskipun penggunaan disk mencapai 100%.

### Fitur
- Memantau penggunaan disk total dengan PDH
- Mendeteksi proses foreground yang rakus I/O
- Hanya menunda proses yang paling membebani
- Mengembalikan prioritas saat proses sudah tidak rakus
- Desain modular

### Cara Build
```bash
gcc main.c monitor.c process.c throttle.c tracker.c utils.c -o DiskHarmonyBalancer -lpdh
```

### Cara Menjalankan
Jalankan sebagai administrator untuk akses penuh:
```bash
DiskHarmonyBalancer.exe
```

---

🧡 Created with legacy in mind — for systems that deserve to breathe easy.
```

---
