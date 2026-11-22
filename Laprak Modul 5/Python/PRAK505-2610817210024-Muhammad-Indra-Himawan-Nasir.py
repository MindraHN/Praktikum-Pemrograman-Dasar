def Biodata(tahunLahir, nama, asal):
    tahun_sekarang = 2020
    print(f"Perkenalkan Nama Saya: {nama}")
    print(f"Umur Saya: {tahun_sekarang - tahunLahir}")
    print(f"Saya Adalah Angkatan : {tahun_sekarang}")
    print(f"Asal Saya dari : {asal}")

tahunLahir = int(input())
nama = input().strip()
asal = input().strip()
Biodata(tahunLahir, nama, asal)