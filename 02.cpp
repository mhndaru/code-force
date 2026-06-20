//281A
// #include <iostream>
// #include <string>
// using namespace std;

// int main(){
//     string a;

//     cin >> a;

//     a[0] = toupper(a[0]);
//     cout << a << endl;

// }


// 791A

// #include <iostream>
// using namespace std;


// int main(){
// int a,b;


// cin >> a ;
// cin >> b ;

// int tahun = 0;
// while (a <= b){
//     a *= 3;
//     b *= 2;
//     tahun ++;
// }
//     cout << tahun << endl;

// }


// oop mengambil memori

#include <iostream>
#include <string>
#include <chrono>

using namespace std;

using Clock = std::chrono::high_resolution_clock;
using TimePoint = std::chrono::time_point<Clock>;

class Kosong
{
public:
    int data()
    {
        return 1;
    }
};

class Isi
{
public:
    int dataInt1;      // 4 byte
    int dataInt2;      // 4 byte
    double dataDouble; // 8 byte
    string dataStr;    // 24 byte
};

class Mahasiswa
{
public:
    string nama;
    string NIM;
    string jurusan;

    Mahasiswa(const char *nama)
    {
        Mahasiswa::nama = nama;
    }
};

int main(int argc, char const *argv[])
{
    // Besaran memory untuk sebuah object
    // kita akan menampilkan besar dari class kosong
    cout << "Alokasi class Kosong adalah : " << sizeof(Kosong) << " byte" << endl;
    cout << "Alokasi class Isi adalah    : " << sizeof(Isi) << " byte" << endl;

    // Address
    string a;
    string b;
    Mahasiswa object1 = Mahasiswa("ucup");
    Mahasiswa *object2 = new Mahasiswa("otong");
    string c;
    string d;
    cout << "\nAddress stack" << endl;
    cout << &a << endl;
    cout << &b << endl;
    cout << &object1 << endl;
    cout << &object2 << endl;
    cout << object2 << endl;
    cout << &c << endl;
    cout << &d << endl;

    // Seberapa cepat kita membuat object di masing-masing memory

    TimePoint *tStackStart = new TimePoint();
    TimePoint *tStackEnd = new TimePoint();
    TimePoint *tHeapStart = new TimePoint();
    TimePoint *tHeapEnd = new TimePoint();

    cin.get();
    *tStackStart = Clock::now();
    Mahasiswa object3 = Mahasiswa("ucup");
    *tStackEnd = Clock::now();

    cin.get();
    *tHeapStart = Clock::now();
    Mahasiswa *object4 = new Mahasiswa("otong");
    *tHeapEnd = Clock::now();

    chrono::duration<double> durasi = *tStackEnd - *tStackStart;
    cout << "Waktu pembuatan object di stack adalah : " << durasi.count() << endl;
    durasi = *tHeapEnd - *tHeapStart;
    cout << "Waktu pembuatan object di heap adalah : " << durasi.count() << endl;
    return 0;
}

// int main()
// {
//     string a; // alamat: 0x7ffd...1b00
//     string b; // alamat: 0x7ffd...1ad0  (turun sebesar sizeof(string) = 24 byte)
//     int x;    // alamat: 0x7ffd...1acc  (turun sebesar sizeof(int) = 4 byte)
//     double y; // alamat: 0x7ffd...1ac4  (turun sebesar sizeof(double) = 8 byte)
// }