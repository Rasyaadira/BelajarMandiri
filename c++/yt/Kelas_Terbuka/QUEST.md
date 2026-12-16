# Quest belajar C++ (playlist Kelas Terbuka)

Playlist: https://www.youtube.com/playlist?list=PLZS-MHyEIRo4Ze0bbGB1WKBSNMPzi-eWI

Catatan jujur: quest ini dibuat dari **judul dan durasi** video, bukan dari isi videonya. Kalau satu video ternyata tidak membahas yang kutulis, bilang, nanti quest-nya disesuaikan.
Nomor video di bawah adalah nomor di judul (misalnya "Dasar - 26"), bukan urutan playlist.

## Aturan main
1. **Tonton secukupnya.** Maksimal 2 sampai 3 video per sesi 30 menit, berhenti di jeda yang enak. Video terpanjang cuma satu (44 menit), potong jadi 3 kali duduk.
2. **Ikut ketik boleh, tapi quest ditulis dari nol.** Tutup video, buka file kosong, tulis sendiri. Macet 10 menit baru boleh tanya.
3. **Tebak dulu, jalankan kemudian.** Tulis tebakanmu di komentar kode, lalu bandingkan dengan hasil aslinya.
4. **Jelaskan kodenya.** Tiap fungsi, jelaskan dalam 3 kalimat dengan kata sendiri. Ini tes lulus yang sebenarnya.
5. **Setor ke Claude.** Ketik "cek quest N". Aku compile, tes beberapa input, lalu tanya 2 pertanyaan. Kalau lolos, centang kotaknya.
6. **Commit dan push sendiri** di akhir tiap quest.

Pace yang masuk akal: satu quest tiap 2 sampai 3 hari. Garis hari ke-15 (30 Des 2026) kira-kira jatuh di Quest 6 atau 7. Kalau telat, geser, jangan ditumpuk.

## Yang dilewati dulu
| Video | Alasan |
|---|---|
| Instalasi Codeblocks, Visual Studio, Sublime, XCode | Compiler dan VS Code kamu sudah jalan |
| 01 sampai 12 | Sudah kamu kerjakan di Day 1 sampai 3. Boleh 1.5x kalau mau menguatkan |
| 60 sampai 63 (ternary, comma, bitwise, casting) | Trivia, belum dibutuhkan |
| 72 sampai 82 (preprocessing, namespace, template, auto, exception) | Belum dibutuhkan untuk Godot. Ambil 78 (multifile) dan 82 (exception) kalau penasaran |

**Playlist ini tidak membahas class dan OOP, juga linked list.** Dua materi kabur itu kita bahas terpisah setelah Quest 11, itu inti Fase 2 di learning-plan.

---

## Quest 1: Toko item
- [ ] Lulus
- **Tonton:** video 13 sampai 16 (if, if else, switch case, kalkulator), sekitar 31 menit
- **Misi:** file `ItemShop.cpp`. Menu 3 item: pedang 100 gold, perisai 80 gold, ramuan 30 gold. Pemain input jumlah gold dan nomor item. Pakai `switch`. Kalau gold cukup, kurangi gold dan tampilkan sisa. Kalau kurang, tampilkan kurang berapa. Nomor di luar menu tampilkan pesan salah.
- **Lulus kalau:** gold 150 beli pedang jadi sisa 50, gold 50 beli pedang kurang 50, gold 30 beli ramuan sisa 0, nomor 9 muncul pesan.
- **Tebak dulu:** gold tepat 30 beli ramuan 30, terbeli atau tidak? Itu tergantung `>=` atau `>`.
- **Bonus:** hapus satu `break` di `switch`, jalankan, catat apa yang terjadi.

## Quest 2: Duel otomatis
- [ ] Lulus
- **Tonton:** video 17 sampai 22 (assignment, ++ dan --, while, do while, for, break dan continue), sekitar 57 menit
- **Misi:** file `AutoDuel.cpp`. Pemain HP 100 damage 18, musuh HP 80 damage 12. Loop sampai salah satu HP habis. Tiap ronde cetak "Ronde N: Pemain x, Musuh y". Kalau musuh sudah kalah, pakai `break` supaya dia tidak sempat membalas. HP yang tampil tidak boleh minus.
- **Lulus kalau:** loop berhenti tepat saat salah satu HP 0 atau kurang, dan angka akhir cocok dengan hitungan di kertasmu.
- **Tebak dulu:** hitung di kertas berapa ronde sampai musuh kalah dan sisa HP pemain.
- **Bonus:** ronde kelipatan 3 damage pemain dua kali lipat (pakai `%`).

## Quest 3: Health bar
- [ ] Lulus
- **Tonton:** video 23 sampai 25 (Fibonacci, segitiga siku-siku, segitiga sama kaki), sekitar 47 menit. Ikuti ketik, ini latihan loop bersarang.
- **Misi:** file `HealthBar.cpp`. Input HP 0 sampai 100, cetak bar 10 kotak, misalnya `[#####-----] 50/100`. Satu `#` untuk tiap 10 HP.
- **Lulus kalau:** HP 100, 50, dan 0 benar, dan bar selalu tepat 10 kotak.
- **Tebak dulu:** HP 35, berapa `#` dan berapa `-`? Perhatikan pembagian int, itu bug yang kamu temukan di Day 1.
- **Catatan warna:** pakai simbol dan angka, jangan mengandalkan merah dan hijau.

## Quest 4: Damage system lengkap
- [ ] Lulus
- **Tonton:** video 26 sampai 31 (fungsi, dadu acak, return, void, luas keliling, prototipe), sekitar 51 menit
- **Misi:** file `DamageSystem.cpp`. Empat fungsi: `takeDamage(hp, damage)` yang HP-nya tidak boleh minus, `heal(hp, amount)` yang maksimal 100, `isDead(hp)` yang mengembalikan `bool`, dan `printStatus(hp)` yang `void`. Tulis fungsinya **di bawah** `main` dengan prototipe di atas (video 31). Skenario di `main`: 100, serang 30, heal 20, serang 200, lalu cek mati.
- **Lulus kalau:** skenario menghasilkan 70, 90, 0, lalu "mati". Hanya `printStatus` yang boleh memakai `cout`.
- **Tebak dulu:** `heal(95, 20)` hasilnya berapa?
- **Jelaskan:** kenapa `FungsiHP.cpp` pertamamu menghasilkan 100 lalu 100, pakai kata `void`, `return`, dan salinan.
- **Bonus:** damage acak pakai fungsi dari video 27.

## Quest 5: Variabel kembar
- [ ] Lulus
- **Tonton:** video 32 sampai 34 (scope, default argument, overloading), sekitar 29 menit
- **Misi:** file `Scope.cpp`. Satu variabel global `gold` bernilai 50, satu variabel lokal bernama `gold` di dalam sebuah fungsi, dan satu lagi di dalam blok `{ }`. Cetak `gold` di tiga tempat. Lalu buat `attack(int base, int bonus = 0)` dan dua versi `showInfo` dengan parameter berbeda (overloading).
- **Lulus kalau:** tebakan output yang kamu tulis di komentar cocok dengan hasil asli.
- **Jelaskan:** kenapa `int Hp_player = Hp_player - damage` di fungsi tidak mengubah HP di `main`, pakai kata **scope**.

## Quest 6: Bom hitung mundur
- [ ] Lulus
- **Tonton:** video 35 sampai 37 (rekursi, faktorial, Fibonacci), sekitar 42 menit
- **Misi:** file `Recursion.cpp`. `countdown(n)` mencetak n sampai 1 lalu "Boom". `totalDamage(rounds)` menjumlah damage ronde 1 sampai n, ronde ke-k damage-nya k kali 10, dikerjakan secara rekursif. Tambah faktorial dan Fibonacci dari video.
- **Lulus kalau:** `totalDamage(4)` hasilnya 100, `factorial(5)` hasilnya 120.
- **Tebak dulu:** di kertas, tulis tiap level pemanggilan `factorial(4)`, apa yang dikembalikan di tiap level.
- **Jelaskan:** apa itu base case, dan apa yang terjadi kalau dihapus. Boleh dicoba, programnya paling cuma crash.

## Quest 7: Tiga cara mengurangi HP
- [ ] Lulus
- **Tonton:** video 38 sampai 41 (pointer, reference, fungsi dengan pointer, fungsi dengan reference), sekitar 37 menit
- **Misi:** file `PointerRef.cpp`. Tiga versi `takeDamage`: versi return (dari Quest 4), versi pointer `int*`, dan versi reference `int&`. Cetak alamat `&hp` di `main` dan di dalam fungsi versi biasa, lalu bandingkan dengan versi reference. Tambah fungsi `swap` yang menukar dua angka.
- **Lulus kalau:** ketiga versi menghasilkan 70 dari 100 dikurangi 30.
- **Tebak dulu:** alamat `hp` di `main` dan alamat parameter `hp` di fungsi biasa, sama atau beda? Di versi reference?
- **Jelaskan:** analogi fotokopi dan kartu asli. Ini menutup soal fungsi dan pointer yang belum kena di kuis awal.

## Quest 8: Inventory
- [ ] Lulus
- **Tonton:** video 42 sampai 45 (array, array std, latihan, looping array), sekitar 49 menit
- **Misi:** file `Inventory.cpp`. Array 5 slot berisi ID item, angka 0 artinya kosong. Fungsi untuk tambah item ke slot kosong pertama, hapus item, cetak isi, dan hitung slot terisi. Tolak kalau penuh.
- **Lulus kalau:** tambah 6 kali, item ke-6 ditolak dengan pesan.
- **Tebak dulu:** array berisi 5 elemen, index terakhir yang valid berapa?
- **Bonus:** coba akses index 5, lihat apa yang terjadi, catat di komentar.

## Quest 9: Peta rumah lama
- [ ] Lulus
- **Tonton:** video 46 sampai 49 (array multidimensi, sort, search), sekitar 35 menit
- **Misi:** file `HouseMap.cpp`. Grid 4x4 sebagai denah rumah lama. `#` tembok, `.` lantai, `*` benda yang bisa disentuh. Pemain bergerak dengan input `w`, `a`, `s`, `d` dan tidak bisa menembus tembok. Hitung benda yang sudah disentuh. Ini bibit game Balik Rumah.
- **Lulus kalau:** pemain bisa jalan 5 langkah, tembok menahan, dan benda terhitung.
- **Bonus:** array skor 5 angka, urutkan, lalu cari yang tertinggi.
- **Hasil yang kelihatan:** ini game kecil pertamamu yang bisa dimainkan di terminal.

## Quest 10: NPC bicara
- [ ] Lulus
- **Tonton:** video 50 sampai 55 (string), sekitar 60 menit
- **Misi:** file `NpcDialog.cpp`. Tanya nama pemain pakai `getline` (video 55), sapa dengan nama itu. NPC minta kata sandi, bandingkan string. Ganti satu kata di sebuah kalimat dialog.
- **Lulus kalau:** nama dengan spasi, misalnya "Budi Santoso", terbaca utuh.
- **Tebak dulu:** kenapa `cin >> name` tidak cukup untuk nama dengan spasi?

## Quest 11: Karakter dan state
- [ ] Lulus
- **Tonton:** video 56 sampai 59 (struct, nesting struct, union, enum), sekitar 37 menit
- **Misi:** file `Character.cpp`. `struct Player` berisi nama, HP, level. `enum State` berisi IDLE, WALK, JUMP, DEAD. Array 3 Player, tiap ronde ubah state satu Player dan cetak. Fungsi yang mengurangi HP Player pakai reference (Quest 7).
- **Lulus kalau:** Player yang HP-nya 0 otomatis berstate DEAD.
- **Tebak dulu:** `Player b = a` lalu `b.hp = 0`, apakah `a.hp` ikut berubah?
- **Catatan:** `struct` ini jembatan ke class dan OOP (Fase 2), dan `enum State` ini cikal bakal state machine (Fase 3).

## Quest 12: Save game
- [ ] Lulus
- **Tonton:** video 64 sampai 68 (ofstream, ifstream, binary), sekitar 61 menit. Mulai dari versi teks dulu, binary boleh belakangan.
- **Misi:** file `SaveGame.cpp`. Simpan HP, level, gold ke `save.txt`, lalu baca lagi dan cetak.
- **Lulus kalau:** tutup program, jalankan lagi, data masih ada.
- **Catatan:** tambahkan `save.txt` ke `.gitignore` supaya tidak ikut ke GitHub.

## Quest 13: Mini proyek inventory (opsional, penutup)
- [ ] Lulus
- **Tonton:** video 69 sampai 71 (proyek CRUD tiga bagian), sekitar 100 menit. Tonton sambil dipotong jadi 3 sesi.
- **Misi:** gabungkan Quest 8, 11, 12. Menu tambah, lihat, ubah, hapus item, disimpan ke file. Tulis README singkat **dalam bahasa Inggris** dan push ke GitHub.
- **Lulus kalau:** kamu bisa menjelaskan tiap fungsi tanpa melihat kodenya. Ini bahan portofolio pertamamu.
