/*
 * ============================================================
 *  BÀI TẬP SINGLY LINKED LIST
 * ============================================================
 *  Đổi số ở dòng #define PART bên dưới để chọn phần muốn chạy:
 *
 *    PART 1 - Basic : có sẵn khung hàm + test, chỉ cần điền logic
 *    PART 2 - Build : tự viết toàn bộ, từ struct Node tới main
 *
 *  Project nhỏ (dùng cả array và linked list): Mini_Project_Playlist.cpp
 * ============================================================
 */
#define PART 1

#if PART == 1
/* ============================================================
 *  PART 1 - BASIC
 *  Viết code vào chỗ TODO (được sửa/xóa dòng return có sẵn).
 *
 *  Vì sao có hàm nhận Node* head, có hàm nhận Node*& head?
 *    Node*  head : hàm nhận BẢN SAO của con trỏ, gán head = ... bên trong
 *                  hàm không ảnh hưởng ra ngoài.
 *    Node*& head : hàm nhận chính con trỏ head bên ngoài, dùng khi node đầu
 *                  tiên có thể thay đổi (chèn đầu, xóa đầu, đảo ngược...).
 *
 *  Mẹo: vẽ các node và mũi tên ra giấy trước khi code. Với mỗi bài luôn thử
 *  3 trường hợp: list rỗng, list 1 node, thao tác ở node đầu/cuối.
 * ============================================================ */
#include <iostream>
#include <string>
using namespace std;

struct Node {
    int data;
    Node* next;

    Node(int value) {
        data = value;
        next = nullptr;
    }
};

// Bài 1: Đếm số node trong list.
// VD: 1 -> 2 -> 3 -> NULL thì trả về 3, list rỗng trả về 0
int countNodes(Node* head) {
    // TODO
    return -1;
}

// Bài 2: Trả về vị trí đầu tiên (tính từ 0) chứa value, không có thì trả về -1.
// VD: 4 -> 7 -> 7 -> NULL, value = 7 -> 1
int findPosition(Node* head, int value) {
    // TODO
    return -2;
}

// Bài 3: Thêm node mới vào ĐẦU list.
// VD: 2 -> 3 -> NULL, value = 1 -> 1 -> 2 -> 3 -> NULL
void insertHead(Node*& head, int value) {
    // TODO
}

// Bài 4: Thêm node mới vào CUỐI list.
// VD: 1 -> 2 -> NULL, value = 3 -> 1 -> 2 -> 3 -> NULL
// Chú ý: list rỗng thì chưa có node cuối nào để nối vào.
void insertTail(Node*& head, int value) {
    // TODO
}

// Bài 5: Chèn value vào vị trí pos (0 <= pos <= số node).
// pos sai thì trả về false và giữ nguyên list.
// VD: 1 -> 3 -> NULL, pos = 1, value = 2 -> 1 -> 2 -> 3 -> NULL
// Gợi ý: đi tới node ở vị trí pos - 1, rồi nối node mới. Nối next nào trước?
bool insertAt(Node*& head, int pos, int value) {
    // TODO
    return false;
}

// Bài 6: Xóa node đầu tiên. List rỗng thì trả về false.
// VD: 1 -> 2 -> NULL -> 2 -> NULL
// Chú ý: phải delete node bị xóa, nhưng đừng dùng nó sau khi đã delete.
bool removeHead(Node*& head) {
    // TODO
    return false;
}

// Bài 7: Xóa node ĐẦU TIÊN có data == value. Không có thì trả về false.
// VD: 1 -> 2 -> 3 -> 2 -> NULL, value = 2 -> 1 -> 3 -> 2 -> NULL
// Gợi ý: cần giữ con trỏ tới node đứng TRƯỚC node bị xóa.
bool removeValue(Node*& head, int value) {
    // TODO
    return false;
}

// Bài 8: Đảo ngược list bằng cách đổi chiều các con trỏ next, không tạo node mới.
// VD: 1 -> 2 -> 3 -> NULL -> 3 -> 2 -> 1 -> NULL
// Gợi ý: 3 con trỏ prev, curr, next.
void reverseList(Node*& head) {
    // TODO
}

// Bài 9: Trả về node ở giữa. Số node chẵn thì lấy node giữa THỨ HAI.
// List rỗng trả về nullptr. Thử làm chỉ với 1 vòng lặp, không đếm số node.
// VD: 1 -> 2 -> 3 -> 4 -> NULL thì trả về node 3
// Gợi ý: slow đi 1 bước, fast đi 2 bước.
Node* findMiddle(Node* head) {
    // TODO
    return nullptr;
}

// Bài 10: Trộn hai list đã sắp xếp tăng dần thành một list tăng dần, trả về head mới.
// Nối lại các node có sẵn, không tạo node dữ liệu mới.
// VD: 1 -> 4 -> NULL và 2 -> 3 -> NULL -> 1 -> 2 -> 3 -> 4 -> NULL
Node* mergeSorted(Node* a, Node* b) {
    // TODO
    return nullptr;
}

/* ------------------ PHẦN CHẤM BÀI - KHÔNG CẦN SỬA ------------------ */
const int SO_BAI = 10;
const int GIOI_HAN = 50;    // list test đều ngắn, dài hơn nghĩa là bị nối vòng
bool coLoi[SO_BAI + 1] = {false};

Node* makeList(const int arr[], int n) {
    Node* head = nullptr;
    for (int i = n - 1; i >= 0; i--) {
        Node* node = new Node(arr[i]);
        node->next = head;
        head = node;
    }
    return head;
}

string toStr(Node* head) {
    string s;
    int dem = 0;
    for (Node* p = head; p != nullptr; p = p->next) {
        if (++dem > GIOI_HAN) return s + "... (list bi noi vong!)";
        s += to_string(p->data) + " -> ";
    }
    return s + "NULL";
}

void freeList(Node*& head) {
    int dem = 0;
    for (Node* p = head; p != nullptr; p = p->next) {
        if (++dem > GIOI_HAN) return;   // list bị nối vòng thì không delete
    }
    while (head != nullptr) {
        Node* temp = head;
        head = head->next;
        delete temp;
    }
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
    const int mau[] = {1, 2, 3, 4, 5};
    const int trung[] = {1, 2, 3, 2};
    Node* rong = nullptr;
    {
        Node* l = makeList(mau, 3);
        check(1, "3 node", countNodes(l), 3);
        check(1, "list rong", countNodes(rong), 0);
        freeList(l);
    }
    {
        Node* l = makeList(trung, 4);
        check(2, "lay vi tri dau tien", findPosition(l, 2), 1);
        check(2, "khong tim thay", findPosition(l, 100), -1);
        check(2, "list rong", findPosition(rong, 1), -1);
        freeList(l);
    }
    {
        Node* l = nullptr;
        insertHead(l, 2);
        check(3, "list rong", toStr(l), "2 -> NULL");
        insertHead(l, 1);
        check(3, "list co san", toStr(l), "1 -> 2 -> NULL");
        freeList(l);
    }
    {
        Node* l = nullptr;
        insertTail(l, 1);
        check(4, "list rong", toStr(l), "1 -> NULL");
        insertTail(l, 2);
        insertTail(l, 3);
        check(4, "list co san", toStr(l), "1 -> 2 -> 3 -> NULL");
        freeList(l);
    }
    {
        Node* l = makeList(mau, 2);
        bool ok = insertAt(l, 1, 9);
        check(5, "chen giua", toStr(l), "1 -> 9 -> 2 -> NULL");
        check(5, "chen giua tra ve true", ok, true);
        insertAt(l, 0, 8);
        check(5, "chen dau", toStr(l), "8 -> 1 -> 9 -> 2 -> NULL");
        insertAt(l, 4, 7);
        check(5, "chen cuoi", toStr(l), "8 -> 1 -> 9 -> 2 -> 7 -> NULL");
        check(5, "pos qua lon tra ve false", insertAt(l, 6, 0), false);
        check(5, "pos am tra ve false", insertAt(l, -1, 0), false);
        check(5, "pos sai thi giu nguyen", toStr(l), "8 -> 1 -> 9 -> 2 -> 7 -> NULL");
        freeList(l);
    }
    {
        Node* l = makeList(mau, 2);
        bool ok = removeHead(l);
        check(6, "2 node", toStr(l), "2 -> NULL");
        check(6, "xoa duoc tra ve true", ok, true);
        removeHead(l);
        check(6, "1 node", toStr(l), "NULL");
        freeList(l);
        check(6, "list rong tra ve false", removeHead(rong), false);
    }
    {
        Node* l = makeList(trung, 4);
        bool ok = removeValue(l, 2);
        check(7, "chi xoa node dau tien trung", toStr(l), "1 -> 3 -> 2 -> NULL");
        check(7, "xoa duoc tra ve true", ok, true);
        removeValue(l, 1);
        check(7, "xoa o dau list", toStr(l), "3 -> 2 -> NULL");
        removeValue(l, 2);
        check(7, "xoa o cuoi list", toStr(l), "3 -> NULL");
        check(7, "khong tim thay tra ve false", removeValue(l, 100), false);
        check(7, "list rong tra ve false", removeValue(rong, 1), false);
        freeList(l);
    }
    {
        Node* l = makeList(mau, 4);
        Node* mot = makeList(mau, 1);
        reverseList(l);
        reverseList(mot);
        reverseList(rong);
        check(8, "4 node", toStr(l), "4 -> 3 -> 2 -> 1 -> NULL");
        check(8, "1 node", toStr(mot), "1 -> NULL");
        check(8, "list rong", toStr(rong), "NULL");
        freeList(l);
        freeList(mot);
    }
    {
        Node* le = makeList(mau, 5);
        Node* chan = makeList(mau, 4);
        Node* m1 = findMiddle(le);
        Node* m2 = findMiddle(chan);
        check(9, "5 node", m1 ? to_string(m1->data) : "nullptr", "3");
        check(9, "4 node", m2 ? to_string(m2->data) : "nullptr", "3");
        check(9, "list rong", findMiddle(rong) == nullptr, true);
        freeList(le);
        freeList(chan);
    }
    {
        const int x[] = {1, 4, 6};
        const int y[] = {2, 3};
        Node* r1 = mergeSorted(makeList(x, 3), makeList(y, 2));
        Node* r2 = mergeSorted(nullptr, makeList(y, 2));
        Node* r3 = mergeSorted(nullptr, nullptr);
        check(10, "hai list thuong", toStr(r1), "1 -> 2 -> 3 -> 4 -> 6 -> NULL");
        check(10, "mot list rong", toStr(r2), "2 -> 3 -> NULL");
        check(10, "ca hai rong", toStr(r3), "NULL");
        freeList(r1);
        freeList(r2);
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
 *  PART 2 - TỰ BUILD SINGLY LINKED LIST
 *  Tự viết tất cả: #include, struct Node, struct list, các hàm, main.
 *  Cố gắng không mở lại Part 1 để chép.
 *  Khi phần này còn trống sẽ báo lỗi "undefined reference to main/WinMain",
 *  đó là bình thường vì chưa có hàm main.
 *
 *  1) struct Node             : data, next, constructor
 *  2) struct SinglyLinkedList : head, tail, size
 *
 *  3) Các hàm cần có:
 *       SinglyLinkedList()             : list rỗng
 *       ~SinglyLinkedList()            : delete toàn bộ node
 *       void addFirst(int value)
 *       void addLast(int value)        : dùng tail, KHÔNG duyệt cả list
 *       bool insertAt(int pos, int v)
 *       bool removeFirst()
 *       bool removeLast()
 *       bool removeValue(int value)    : xóa node đầu tiên có giá trị value
 *       void reverse()
 *       void print()                   : in list kèm size
 *
 *  4) main làm lần lượt, sau mỗi bước thì in list:
 *       B1: addLast 10, 20, 30 rồi addFirst 5
 *       B2: insertAt(2, 15)
 *       B3: removeFirst() rồi removeLast()
 *       B4: removeValue(15)
 *       B5: removeValue(99), nếu false thì in "Khong tim thay 99"
 *       B6: reverse() rồi addLast(7)
 *       B7: xóa hết bằng removeLast() tới khi rỗng, rồi addLast(1)
 *
 *  Kết quả mong đợi:
 *       B1: 5 -> 10 -> 20 -> 30 -> NULL (size = 4)
 *       B2: 5 -> 10 -> 15 -> 20 -> 30 -> NULL (size = 5)
 *       B3: 10 -> 15 -> 20 -> NULL (size = 3)
 *       B4: 10 -> 20 -> NULL (size = 2)
 *       B5: Khong tim thay 99
 *       B6: 20 -> 10 -> 7 -> NULL (size = 3)
 *       B7: 1 -> NULL (size = 1)
 *
 *  B6 và B7 sai thường do quên cập nhật tail. Mỗi hàm viết xong hãy tự hỏi:
 *  head, tail, size đã đúng chưa khi list rỗng và khi chỉ còn 1 node?
 * ============================================================ */

// Viết code của bạn từ đây



#endif
