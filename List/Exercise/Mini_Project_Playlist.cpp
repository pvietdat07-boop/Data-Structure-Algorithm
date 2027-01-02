/*
 * ============================================================
 *  MINI PROJECT: TRÌNH PHÁT NHẠC (array + singly linked list)
 * ============================================================
 *  - Danh sách chờ phát : singly linked list (thêm/xóa bài liên tục)
 *  - Lịch sử đã phát    : mảng cố định, chỉ nhớ 5 bài gần nhất
 *  - Sắp xếp            : chép list ra mảng động, sắp xếp, ghi lại vào list
 *
 *  Menu, nhập liệu và dữ liệu mẫu đã có sẵn. Bạn viết các hàm TODO của
 *  Playlist. Chương trình chạy được ngay từ đầu, làm tới đâu thử tới đó.
 *
 *  Giai đoạn 1: addSong, printPlaylist, totalDuration, clear
 *  Giai đoạn 2: findSong, removeSong, addNext
 *  Giai đoạn 3: playNext, printHistory
 *  Giai đoạn 4: sortByDuration
 *
 *  Làm xong muốn mở rộng thêm: đảo ngược playlist, chuyển một bài lên đầu,
 *  phát lại bài gần nhất trong lịch sử, lưu/đọc playlist từ file.
 * ============================================================
 */
#include <iostream>
#include <string>
using namespace std;

struct Song {
    string title;
    string artist;
    int duration;   // số giây
};

struct SongNode {
    Song data;
    SongNode* next;

    SongNode(const Song& song) {
        data = song;
        next = nullptr;
    }
};

// Có sẵn: in một bài hát, VD: "Lac Troi - Son Tung (3:53)"
void printSong(const Song& s) {
    int giay = s.duration % 60;
    cout << s.title << " - " << s.artist << " (" << s.duration / 60 << ":"
         << (giay < 10 ? "0" : "") << giay << ")" << endl;
}

struct Playlist {
    static const int MAX_HISTORY = 5;

    SongNode* head;
    SongNode* tail;
    int size;

    Song history[MAX_HISTORY];  // history[0] là bài cũ nhất
    int historyCount;

    Playlist() {
        head = nullptr;
        tail = nullptr;
        size = 0;
        historyCount = 0;
    }

    ~Playlist() {
        clear();
    }

    /* ---------------------- GIAI ĐOẠN 1 ---------------------- */

    // Thêm bài vào cuối danh sách. Dùng tail, không duyệt cả list.
    void addSong(const Song& song) {
        // TODO
    }

    // In từng bài kèm số thứ tự từ 1, dùng printSong. Rỗng thì in "Playlist trong".
    // VD: 1. Lac Troi - Son Tung (3:53)
    void printPlaylist() {
        // TODO
    }

    // Trả về tổng số giây của các bài đang chờ phát.
    int totalDuration() {
        // TODO
        return 0;
    }

    // Xóa toàn bộ node, đưa head, tail, size về trạng thái rỗng. Không đụng tới history.
    void clear() {
        // TODO
    }

    /* ---------------------- GIAI ĐOẠN 2 ---------------------- */

    // Trả về node có title trùng khớp, không có thì trả về nullptr.
    SongNode* findSong(const string& title) {
        // TODO
        return nullptr;
    }

    // Xóa bài đầu tiên có title trùng khớp, không có thì trả về false.
    // Nhớ các trường hợp: xóa bài đầu, xóa bài cuối (tail!), xóa bài duy nhất.
    bool removeSong(const string& title) {
        // TODO
        return false;
    }

    // "Phát kế tiếp": thêm bài vào ĐẦU danh sách.
    void addNext(const Song& song) {
        // TODO
    }

    /* ---------------------- GIAI ĐOẠN 3 ---------------------- */

    // Phát bài đầu danh sách:
    //   1. in "Dang phat: " rồi printSong
    //   2. lưu bài đó vào cuối mảng history
    //      (đã đủ 5 bài thì dời trái để bỏ bài cũ nhất)
    //   3. xóa bài khỏi list
    // List rỗng thì trả về false và không in gì.
    bool playNext() {
        // TODO
        return false;
    }

    // In lịch sử, bài MỚI phát nhất in trước, kèm số thứ tự từ 1.
    // Chưa có bài nào thì in "Chua phat bai nao".
    void printHistory() {
        // TODO
    }

    /* ---------------------- GIAI ĐOẠN 4 ---------------------- */

    // Sắp xếp danh sách tăng dần theo thời lượng:
    //   1. tạo mảng động Song* arr = new Song[size], chép dữ liệu từ list sang
    //   2. tự viết một thuật toán sắp xếp (bubble, selection hoặc insertion)
    //   3. ghi dữ liệu từ mảng ngược lại vào các node, rồi delete[] arr
    void sortByDuration() {
        // TODO
    }
};

/* ------------------ PHẦN CÓ SẴN: NHẬP LIỆU VÀ MENU ------------------ */

string readLine(const string& prompt) {
    string s;
    cout << prompt;
    getline(cin, s);
    return s;
}

// Đọc số nguyên không âm, nhập sai thì hỏi lại. Hết dữ liệu nhập thì trả về 0.
int readInt(const string& prompt) {
    while (true) {
        string s = readLine(prompt);
        if (!cin) return 0;
        bool hopLe = !s.empty() && s.size() <= 6;
        for (char c : s) {
            if (c < '0' || c > '9') hopLe = false;
        }
        if (hopLe) return stoi(s);
        cout << "Vui long nhap so nguyen khong am (toi da 6 chu so)." << endl;
    }
}

Song readSong() {
    Song s;
    s.title = readLine("Ten bai: ");
    s.artist = readLine("Ca si: ");
    s.duration = readInt("Thoi luong (giay): ");
    return s;
}

void loadSampleData(Playlist& p) {
    p.addSong({"Lac Troi", "Son Tung", 233});
    p.addSong({"Bong Hoa Dep Nhat", "Quan AP", 305});
    p.addSong({"Mang Tien Ve Cho Me", "Den", 405});
    p.addSong({"See Tinh", "Hoang Thuy Linh", 185});
}

void printMenu() {
    cout << "\n========== PLAYLIST ==========\n"
         << "1. Xem playlist\n"
         << "2. Them bai vao cuoi\n"
         << "3. Them bai phat ke tiep\n"
         << "4. Tim bai theo ten\n"
         << "5. Xoa bai theo ten\n"
         << "6. Phat bai tiep theo\n"
         << "7. Xem lich su\n"
         << "8. Sap xep theo thoi luong\n"
         << "9. Xoa toan bo playlist\n"
         << "0. Thoat" << endl;
}

int main() {
    Playlist playlist;
    loadSampleData(playlist);

    while (true) {
        printMenu();
        int chon = readInt("Chon: ");
        if (chon == 0) break;

        if (chon == 1) {
            playlist.printPlaylist();
            cout << "So bai: " << playlist.size
                 << ", tong thoi luong: " << playlist.totalDuration() << " giay" << endl;
        } else if (chon == 2) {
            playlist.addSong(readSong());
        } else if (chon == 3) {
            playlist.addNext(readSong());
        } else if (chon == 4) {
            SongNode* node = playlist.findSong(readLine("Ten bai: "));
            if (node != nullptr) printSong(node->data);
            else cout << "Khong tim thay" << endl;
        } else if (chon == 5) {
            bool ok = playlist.removeSong(readLine("Ten bai: "));
            cout << (ok ? "Da xoa" : "Khong tim thay") << endl;
        } else if (chon == 6) {
            if (!playlist.playNext()) cout << "Het bai de phat" << endl;
        } else if (chon == 7) {
            playlist.printHistory();
        } else if (chon == 8) {
            playlist.sortByDuration();
            cout << "Da sap xep" << endl;
        } else if (chon == 9) {
            playlist.clear();
            cout << "Da xoa toan bo" << endl;
        } else {
            cout << "Lua chon khong hop le" << endl;
        }
    }

    cout << "Tam biet!" << endl;
    return 0;
}
