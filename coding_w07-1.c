#include <stdio.h>

int main() {
    float score, final_score;

    // รับค่าคะแนนจากผู้ใช้
    printf("กรุณากรอกคะแนนสอบ midterm: ");
    scanf("%f", &score);

    // ตรวจสอบว่าคะแนน >= 50 หรือไม่
    if (score >= 50) {
        final_score = score + (score * 0.05);  // เพิ่ม 5%
    } else {
        final_score = score;  // ไม่เพิ่มคะแนน
    }

    // แสดงคะแนนรวมหลังประมวลผล
    printf("คะแนนรวมหลังจากประมวลผล: %.2f\n", final_score);

    // แสดงข้อความจบการประเมิน
    printf("End of evaluation\n");

    return 0;
}