#include <iostream>

using namespace std;

int main() {
    int start;
    string answer;

    while (true)
    {
        system("clear");
        cout << "Welcome to adventure word!\n\nKamu akan diberikan beberapa pertanyaan yang harus diselesaikan selama proses perjalanan nantinya\nCobalah untuk menjawab semua pertanyaan dengan benar agar kamu bisa melewati semuanya dengan selamat!\nSiap untuk mulai? (1. Ya/2. Tidak): ";
        cin >> start;
        cin.ignore();

        if (start != 1) {
            cout << "Baiklah kita akan menunggu sampai kamu siap dengan semuanya!\n";
            break;
        }

        cout << "Di tengah malam yang sunyi, sebuah surat tanpa nama tiba di meja kantor polisi. Surat itu hanya berisi satu kalimat: ...";
        cin.get();

        cout << "\"Bila kau ingin mengetahui siapa aku, hitunglah bayangan yang muncul hanya saat terang.\" ...";
        cin.get();

        cout << "Polisi kebingungan. Mereka memanggil Detektif untuk menafsirkan pesan ini. Apa yang dimaksud oleh si pengirim surat?\nJawab (dalam huruf kecil): ";
        getline(cin, answer);

        if (answer != "jam matahari") {
            system("clear");
            cout << "Sayangnya jawaban kamu masih belum sesuai, cobalah untuk lebih teliti lagi dalam mehami ceritanya!\n";
            break;
        }

        system("clear");
        cout << "Bagus sekali kamu berhasil memecahkan misteri yang diberikan,Jawabannya adalah jam matahari, karena hanya ada bayangan saat terang...";
        cin.get();
        system("clear");

        cout << "Seorang jutawan melaporkan bahwa kalung berlian berharga miliknya telah dicuri. Dia memiliki tiga pelayan yang bekerja di rumahnya: Toni, Vera, dan Sam. Saat Detektif memeriksa ruangan, dia menemukan sebuah catatan tertulis di atas meja yang berbunyi...";
        cin.get();

        cout << "\"Pelakunya ada di antara kita, tapi bukan orang yang kau harapkan. Jika kau pintar, kau akan tahu siapa dia.\"...";
        cin.get();

        cout << "Detektif melihat tiga pelayan itu dengan penuh selidik, siapa yang mencuri perhiasan itu?\nJawab (dalam huruf kecil): ";
        getline(cin, answer);

        if (answer != "vera") {
            system("clear");
            cout << "Sayangnya bukan dia pelaku sebeneranya!\nBeberapa saat kemudian pelaku sebenarnya sudah melarikan diri tanpa diketahui siapapun ..";
            break;
        }

        cout << "Ya betul, pelakunya adalah Vera, karena catatan mengatakan\n\"Bukan orang yang kau harapkan\", Toni dan Sam adalah tersangka yang lebih mencurigakan tetapi bukan mereka...";
        cin.get();
        system("clear");

        cout << "Seorang ilmuwan terkenal meninggalkan petunjuk sebelum dia menghilang. Di papan tulis kantornya, hanya ada tiga angka tertulis besar: 3, 6, 9. Orang-orang yang mencoba menguraikan angka ini kebingungan. Namun Detektif segera menyadari bahwa angka ini merujuk pada sesuatu yang lebih besar...";
        cin.get();
        cout << "Apa makna dari angka ini?\nJawab (dalam huruf kecil): ";
        getline(cin, answer);

        if (answer != "kuci alam semester") {
            system("clear");
            cout << "Cobalah untuk mencari lebih banyak detail dari kejadian sebelumnya agar kamu mengerti maksud dari kode tersebut...\n";
            break;
        }

        cout << "Angka 3, 6, 9 mengacu pada pola kelipatan dalam teori Tesla, yang disebut sebagai \"kunci alam semesta\"...";
        cin.get();
        system("clear");

        cout << "Selamat kamu telah memecahkan seluruh misteri yang diberikan, kamu ingin mencobanya lagi? (1. Ya / 2. Tidak)\n> ";
        cin >> start;

        if (start != 1) {
            break;
        }

    }
    

    return 0;
}