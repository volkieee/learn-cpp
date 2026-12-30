#include <iostream>
#include <vector>

// typedef untuk memberikan nama panggilan(alias) baru bagi sebuah tipe data yang sudah ada
// tanpa typedef user harus tulis typedata aslinya berkali kali

// vector berfungsi sebagai wadah(array/list) yang dapat menampung banyak data sekaligus
// Nggak bisa langsung std::cout << daftar_nilai; karena std::cout bawaan C++ cuma bisa mencetak satu nilai dasar (seperti int, double, char, atau std::string). Dia tidak tahu cara mencetak isi std::vector atau std::pair secara otomatis.

typedef std::vector<std::pair<std::string,int>>pairlist_t;

int main(){
    pairlist_t daftar_nilai{
        {"math",90},{"history",99},{"ict",100}
    };
    daftar_nilai.push_back({"chemistry",80});

    // ketika ingin memakai erase hrs ada begin() karena erase tidak menerima angka indeks biasa (seperti .erase(1)), melainkan wajib menerima sebuah iterator — semacam penunjuk alamat (pointer) yang mengarah ke posisi data di dalam memori.
    daftar_nilai.erase(daftar_nilai.begin()+1);

    // popback untuk menghapus data paling belakang
    daftar_nilai.pop_back();
    for(auto data:daftar_nilai){
        std::cout<<data.first<<":"<<data.second<<std::endl;
    };
    
    return 0;
}
