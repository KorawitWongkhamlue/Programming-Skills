// grader สำหรับทดสอบบนเครื่องตัวเอง (ไม่ใช่ตัวที่ใช้ใน CMS)
// คอมไพล์: g++ -std=c++17 -O2 -o guess grader.cpp guess.cpp
// รัน: พิมพ์ n x แล้วกด Enter เช่น  10 7
#include "guess.h"
#include <cstdio>
#include <cstdlib>

static int n_, x_, cnt = 0;
static bool found = false;

int ask(int y) {
    if (found) {
        printf("ผิด: ทายถูกแล้วแต่ยังถามต่อ ต้อง return ทันทีเมื่อ ask คืน 0\n");
        exit(0);
    }
    if (y < 1 || y > n_) {
        printf("ผิด: ask(%d) อยู่นอกช่วง 1..%d\n", y, n_);
        exit(0);
    }
    cnt++;
    int r = (y == x_) ? 0 : (y < x_ ? 1 : -1);
    if (r == 0) found = true;
    fprintf(stderr, "ask(%d) -> %d\n", y, r);
    return r;
}

int main() {
    if (scanf("%d %d", &n_, &x_) != 2) return 0;
    guess(n_);
    if (!found) printf("ผิด: guess จบโดยยังไม่เคยทายถูก\n");
    else {
        int lim = 0;
        while ((1LL << lim) < (long long)n_ + 1) lim++;   // ceil(log2(n+1))
        printf("ถูกต้อง ใช้คำถาม %d ครั้ง (ปัญหาย่อยที่ 3 ต้องไม่เกิน %d ครั้ง)\n", cnt, lim);
    }
    return 0;
}
