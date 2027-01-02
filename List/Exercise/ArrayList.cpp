/*
 * ============================================================
 *  BÀI TẬP ARRAY
 * ============================================================
 *  Đổi số ở dòng #define PART bên dưới để chọn phần muốn chạy:
 *
 *    PART 1 - Basic : có sẵn khung hàm + test, chỉ cần điền logic
 *    PART 2 - Build : tự viết toàn bộ ArrayList, từ struct tới main
 *
 *  Project nhỏ (dùng cả array và linked list): Mini_Project_Playlist.cpp
 * ============================================================
 */
#define PART 1

#if PART == 1
/* ============================================================
 *  PART 1 - BASIC
 *  Viết code vào chỗ TODO (được sửa/xóa dòng return có sẵn).
 *  Chạy chương trình để chấm, làm xong bài nào chạy thử bài đó.
 *  Không dùng vector, không dùng hàm có sẵn trong <algorithm>.
 * ============================================================ */
#include <iostream>
#include <string>
using namespace std;

// Bài 1: Trả về tổng các phần tử. Mảng rỗng (n = 0) thì tổng là 0.
// VD: [1, 2, 3] -> 6
int sumArray(const int arr[], int n) {
    int sum = 0;
    for (int i = 0; i < n; i++){
        sum += arr[i];
    }
    return sum;
}

// Bài 2: Trả về giá trị lớn nhất. Đề đảm bảo n >= 1.
// VD: [-5, -2, -9] -> -2
// Chú ý: khởi tạo max = 0 sẽ sai khi mảng toàn số âm.
int findMax(const int arr[], int n) {
    int best = INT_MIN;
    for (int i = 0; i < n; i++){
        if (arr[i] >= best) best = arr[i];
    }
    return best;
}

// Bài 3: Trả về chỉ số ĐẦU TIÊN có giá trị bằng value, không có thì trả về -1.
// VD: [4, 7, 7], value = 7 -> 1
int linearSearch(const int arr[], int n, int value) {
    for (int i = 0; i < n; i++){
        if (arr[i] == value) return i;
    }
    return -1;
}

// Bài 4: Đảo ngược mảng ngay trên mảng đó, không tạo mảng phụ.
// VD: [1, 2, 3, 4] -> [4, 3, 2, 1]
// Gợi ý: hai chỉ số left và right đi dần vào giữa.
void reverseArray(int arr[], int n) {
    for (int left = 0, right = n - 1; left < (n-1)/2, right > (n-1)/2; left++, right--){
        swap(arr[left], arr[right]);
    }
}

// Bài 5: Chèn value vào vị trí pos (0 <= pos <= n), rồi tăng n.
// Trả về false và không thay đổi gì nếu pos sai hoặc mảng đã đầy (n == capacity).
// VD: [1, 2, 4], pos = 2, value = 3 -> [1, 2, 3, 4]
// Gợi ý: dời phần tử sang phải, nghĩ xem phải dời từ đầu hay từ cuối.
bool insertAt(int arr[], int& n, int capacity, int pos, int value) {
    if (pos >= 0 && pos <= n && n < capacity){
        n += 1;
        for(int i = n - 1; i > pos ; i--){
            arr[i] = arr[i - 1];
        }
        arr[pos] = value;
        return true;
    }
    return false;
}

// Bài 6: Xóa phần tử ở vị trí pos (0 <= pos < n), rồi giảm n.
// Trả về false và không thay đổi gì nếu pos sai.
// VD: [1, 2, 3], pos = 0 -> [2, 3]
bool removeAt(int arr[], int& n, int pos) {
    if (pos >= 0 && pos < n){
        for(int i = pos + 1; i < n; i++){
            arr[i - 1] = arr[i];
        }
        n = n - 1;
        return true;
    }
    return false;
}

// Bài 7: Dồn tất cả số 0 về cuối, GIỮ NGUYÊN thứ tự các số còn lại.
// VD: [0, 1, 0, 3, 12] -> [1, 3, 12, 0, 0]
// Gợi ý: một biến đánh dấu vị trí sẽ ghi số khác 0 tiếp theo.
void moveZeros(int arr[], int n) {
    
}

// Bài 8: Mảng đã sắp xếp tăng dần. Xóa phần tử trùng, trả về số phần tử còn lại.
// VD: [1, 1, 2, 3, 3] -> [1, 2, 3], trả về 3
// Gợi ý: các phần tử trùng nhau luôn đứng cạnh nhau.
int removeDuplicates(int arr[], int n) {
    if (n == 0) return 0;
    int write = 0;
    for (int i = 1; i < n; i++){
        if(arr[write] != arr[i]){
            write++;
            arr[write] = arr[i];
        }
    }
    return write + 1;
}

// Bài 9: Trộn hai mảng đã sắp xếp tăng dần thành mảng result cũng tăng dần.
// result đã có sẵn đủ chỗ cho n + m phần tử.
// VD: [1, 4] và [2, 3, 5] -> [1, 2, 3, 4, 5]
void mergeSorted(const int a[], int n, const int b[], int m, int result[]) {
    // TODO
}

// Bài 10: Xoay mảng sang phải k bước (k >= 0, k CÓ THỂ lớn hơn n, n có thể bằng 0).
// VD: [1, 2, 3, 4, 5], k = 2 -> [4, 5, 1, 2, 3]
// Gợi ý: có thể làm bằng 3 lần đảo ngược, không cần mảng phụ.
void rotateRight(int arr[], int n, int k) {
    // TODO
}

/* ------------------ PHẦN CHẤM BÀI - KHÔNG CẦN SỬA ------------------ */
const int SO_BAI = 10;
bool coLoi[SO_BAI + 1] = {false};

string toStr(const int arr[], int n) {
    if (n < 0 || n > 20) return "n = " + to_string(n) + " (khong hop le)";
    string s = "[";
    for (int i = 0; i < n; i++) {
        if (i > 0) s += ", ";
        s += to_string(arr[i]);
    }
    return s + "]";
}

void check(int bai, string moTa, string ketQua, string dapAn) {
    bool dung = (ketQua == dapAn);
    if (!dung) coLoi[bai] = true;
    cout << (dung ? "[DUNG] " : "[SAI]  ") << "Bai " << bai << " - " << moTa;
    if (!dung) cout << "\n         ket qua: " << ketQua << "\n         dap an : " << dapAn;
    cout << endl;
}

void check(int bai, string moTa, int ketQua, int dapAn) {
    check(bai, moTa, to_string(ketQua), to_string(dapAn));
}

int main() {
    {
        int a[20] = {1, 2, 3};
        check(1, "mang thuong", sumArray(a, 3), 6);
        check(1, "mang rong", sumArray(a, 0), 0);
    }
    {
        int a[20] = {3, 9, 4};
        int b[20] = {-5, -2, -9};
        check(2, "mang thuong", findMax(a, 3), 9);
        check(2, "toan so am", findMax(b, 3), -2);
    }
    {
        int a[20] = {4, 7, 7, 1};
        check(3, "lay vi tri dau tien", linearSearch(a, 4, 7), 1);
        check(3, "khong tim thay", linearSearch(a, 4, 100), -1);
    }
    {
        int a[20] = {1, 2, 3, 4};
        int b[20] = {1, 2, 3, 4, 5};
        reverseArray(a, 4);
        reverseArray(b, 5);
        check(4, "so phan tu chan", toStr(a, 4), "[4, 3, 2, 1]");
        check(4, "so phan tu le", toStr(b, 5), "[5, 4, 3, 2, 1]");
    }
    {
        int a[20] = {1, 2, 4};
        int n = 3;
        bool ok = insertAt(a, n, 5, 2, 3);
        check(5, "chen giua", toStr(a, n), "[1, 2, 3, 4]");
        check(5, "chen giua tra ve true", ok, true);
        insertAt(a, n, 5, 4, 5);
        check(5, "chen cuoi", toStr(a, n), "[1, 2, 3, 4, 5]");
        ok = insertAt(a, n, 5, 0, 99);
        check(5, "mang day thi giu nguyen", toStr(a, n), "[1, 2, 3, 4, 5]");
        check(5, "mang day tra ve false", ok, false);
        check(5, "khong ghi ra ngoai capacity", a[5], 0);
        int b[20] = {1, 2};
        int m = 2;
        insertAt(b, m, 5, 0, 0);
        check(5, "chen dau", toStr(b, m), "[0, 1, 2]");
        check(5, "pos am tra ve false", insertAt(b, m, 5, -1, 7), false);
        check(5, "pos > n tra ve false", insertAt(b, m, 5, 4, 7), false);
    }
    {
        int a[20] = {1, 2, 3, 4};
        int n = 4;
        bool ok = removeAt(a, n, 0);
        check(6, "xoa dau", toStr(a, n), "[2, 3, 4]");
        check(6, "xoa dau tra ve true", ok, true);
        removeAt(a, n, 2);
        check(6, "xoa cuoi", toStr(a, n), "[2, 3]");
        ok = removeAt(a, n, 2);
        check(6, "pos == n tra ve false", ok, false);
        check(6, "pos sai thi giu nguyen", toStr(a, n), "[2, 3]");
    }
    {
        int a[20] = {0, 1, 0, 3, 12};
        int b[20] = {1, 2, 3};
        moveZeros(a, 5);
        moveZeros(b, 3);
        check(7, "co so 0", toStr(a, 5), "[1, 3, 12, 0, 0]");
        check(7, "khong co so 0", toStr(b, 3), "[1, 2, 3]");
    }
    {
        int a[20] = {1, 1, 2, 3, 3};
        int b[20] = {5, 5, 5, 5};
        int n = removeDuplicates(a, 5);
        int m = removeDuplicates(b, 4);
        check(8, "mang thuong", toStr(a, n), "[1, 2, 3]");
        check(8, "tat ca giong nhau", toStr(b, m), "[5]");
        check(8, "mang rong", removeDuplicates(a, 0), 0);
    }
    {
        int a[20] = {1, 4};
        int b[20] = {2, 3, 5};
        int r[20] = {0};
        int q[20] = {0};
        mergeSorted(a, 2, b, 3, r);
        mergeSorted(a, 0, b, 3, q);
        check(9, "hai mang thuong", toStr(r, 5), "[1, 2, 3, 4, 5]");
        check(9, "mot mang rong", toStr(q, 3), "[2, 3, 5]");
    }
    {
        int a[20] = {1, 2, 3, 4, 5};
        int b[20] = {1, 2, 3};
        rotateRight(a, 5, 2);
        rotateRight(b, 3, 7);
        check(10, "k < n", toStr(a, 5), "[4, 5, 1, 2, 3]");
        check(10, "k > n", toStr(b, 3), "[3, 1, 2]");
        rotateRight(b, 0, 3);
        check(10, "n = 0 khong bi loi", toStr(b, 3), "[3, 1, 2]");
    }

    int xong = 0;
    for (int i = 1; i <= SO_BAI; i++) {
        if (!coLoi[i]) xong++;
    }
    cout << "\nHoan thanh: " << xong << "/" << SO_BAI << " bai" << endl;
    return 0;
}

#elif PART == 2
/* ============================================================
 *  PART 2 - TỰ BUILD ARRAYLIST (mảng động)
 *  Tự viết tất cả: #include, struct, các hàm, main.
 *  Khi phần này còn trống sẽ báo lỗi "undefined reference to main/WinMain",
 *  đó là bình thường vì chưa có hàm main.
 *
 *  1) struct ArrayList gồm:
 *       int* data      : mảng cấp phát bằng new[]
 *       int  size      : số phần tử đang có
 *       int  capacity  : sức chứa hiện tại
 *
 *  2) Các hàm cần có:
 *       ArrayList(int cap)             : khởi tạo mảng rỗng với sức chứa cap
 *       ~ArrayList()                   : giải phóng bằng delete[]
 *       void resize()                  : tăng capacity gấp đôi
 *       void pushBack(int value)       : thêm vào cuối, đầy thì resize trước
 *       bool insertAt(int pos, int v)  : chèn tại pos, pos sai trả về false
 *       bool removeAt(int pos)         : xóa tại pos, pos sai trả về false
 *       int  indexOf(int value)        : vị trí đầu tiên, không có trả về -1
 *       void print()                   : in mảng kèm size và capacity
 *
 *  3) main làm lần lượt, sau mỗi bước thì in ra:
 *       B1: tạo list với capacity = 2, pushBack 10, 20, 30, 40, 50
 *       B2: insertAt(0, 5) rồi insertAt(3, 25)
 *       B3: removeAt(1)
 *       B4: in indexOf(30) và indexOf(99)
 *       B5: insertAt(100, 1), nếu false thì in "Vi tri khong hop le"
 *
 *  Kết quả mong đợi:
 *       B1: [10, 20, 30, 40, 50] size = 5, capacity = 8
 *       B2: [5, 10, 20, 25, 30, 40, 50] size = 7, capacity = 8
 *       B3: [5, 20, 25, 30, 40, 50] size = 6, capacity = 8
 *       B4: 3 -1
 *       B5: Vi tri khong hop le
 *
 *  Gợi ý resize: new mảng mới -> chép sang -> delete[] mảng cũ -> trỏ data
 *  sang mảng mới. Sai thứ tự là mất dữ liệu hoặc rò rỉ bộ nhớ.
 *
 *  Tự hỏi khi làm xong: nếu viết  ArrayList b = a;  thì chuyện gì xảy ra lúc
 *  hai destructor cùng chạy? (thử thách thêm: viết copy constructor)
 * ============================================================ */

// Viết code của bạn từ đây



#endif
