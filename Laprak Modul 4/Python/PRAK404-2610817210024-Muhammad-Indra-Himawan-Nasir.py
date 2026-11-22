while True:
  print("Pilih program")
  print("1. Penjumlahan")
  print("2. Pengurangan")
  print("3. Perkalian")
  print("4. Pembagian")
  print("5. Exit")

  pilihan = int(input("Masukkan Pilihan : "))

  if pilihan == 5:
    print("Terimakasih, telah menggunakan kalkulator Indra")
    break
  elif 1 <= pilihan <= 4:
    a = float(input("Masukkan nilai pertama : "))
    b = float(input("Masukkan nilai kedua : "))

    if pilihan == 1:
      hasil, nama_op = a + b, "penjumlahan"
    elif pilihan == 2:
      hasil, nama_op = a - b, "pengurangan"
    elif pilihan == 3:
      hasil, nama_op = a * b, "perkalian"
    elif pilihan == 4:
      hasil, nama_op = a / b, "pembagian"

    print(
        f"Hasil {nama_op} antara {a:.2f} dengan {b:.2f} adalah {hasil:.2f}"
    )
  else:
    print("Input anda salah, silahkan coba lagi")