# Mảng hai chiều MxN – Nhập, xuất và tính tổng các phần tử trên đường chéo phụ (While – Cách 2)

## Thông tin bài tập

- **Trường:** UIT – Đại học Công nghệ Thông tin.
- **Học kỳ:** HK1.
- **Môn học:** Nhập môn lập trình.
- **Ngày thực hành:** 09/12/2026.
- **Ngôn ngữ:** C.

## Yêu cầu bài toán

- Nhập số dòng m và số cột n.
- Nhập giá trị các phần tử trong mảng hai chiều.
- Xuất mảng hai chiều ra màn hình dưới dạng ma trận.
- Xác định các phần tử nằm trên đường chéo phụ bằng điều kiện i + j == n - 1.
- Tính và xuất tổng các phần tử trên đường chéo phụ bằng hai vòng lặp while lồng nhau.
- Sử dụng đúng điều kiện xác định đường chéo phụ thay cho điều kiện i == j trong Cách 1.

## Kiến thức áp dụng

- Mảng hai chiều (Two-Dimensional Array).
- Vòng lặp while (While Loop).
- Vòng lặp while lồng nhau (Nested While Loop).
- Câu lệnh điều kiện if (Conditional Statement).
- Chỉ số dòng (Row Index).
- Chỉ số cột (Column Index).
- Duyệt mảng hai chiều (Array Traversal).
- Đường chéo phụ (Secondary Diagonal).
- Toán tử so sánh bằng (==).
- Phép cộng dồn (Accumulation).
- Truy cập phần tử thông qua chỉ số tính toán.

## Thuật toán tính tổng các phần tử trên đường chéo phụ

```c
int tong = 0;

i = 0;
while (i < m)
{
    j = 0;
    while (j < n)
    {
        if (i + j == n - 1)
        {
            tong = tong + a[i][n - i - 1];
        }
        j++;
    }
    i++;
}

printf("%d", tong);
```

## Công thức xác định đường chéo phụ

**Điều kiện xác định vị trí:**

```c
i + j == n - 1
```

**Công thức truy cập phần tử:**

```c
a[i][n - i - 1]
```

Trong đó:

- i là chỉ số dòng.
- j là chỉ số cột.
- n là tổng số cột của mảng.
- n - 1 là chỉ số cột cuối cùng.
- Các phần tử trên đường chéo phụ có tổng chỉ số dòng và cột bằng n - 1.
- Từ công thức i + j = n - 1, suy ra j = n - i - 1.
- Khi chỉ số dòng tăng lên 1, chỉ số cột giảm xuống 1.
- Đường chéo phụ được duyệt theo hướng từ góc trên bên phải xuống phía dưới bên trái.

## Ví dụ minh họa

**Dữ liệu đầu vào:**

```text
Nhap so dong m: 3
Nhap so cot n: 3

a[0][0]: 1
a[0][1]: 2
a[0][2]: 3

a[1][0]: 4
a[1][1]: 5
a[1][2]: 6

a[2][0]: 7
a[2][1]: 8
a[2][2]: 9
```

**Kết quả chương trình:**

```text
Mang 2 chieu sau khi nhap:
    1    2    3
    4    5    6
    7    8    9
15
```

Tổng các phần tử trên đường chéo phụ:

```text
tong = a[0][2] + a[1][1] + a[2][0]
     = 3 + 5 + 7
     = 15
```

## Độ phức tạp thuật toán

- Thời gian nhập mảng: O(m × n).
- Thời gian xuất mảng: O(m × n).
- Thời gian tính tổng đường chéo phụ: O(m × n).
- Độ phức tạp thời gian toàn chương trình: O(m × n).
- Bộ nhớ phụ trợ: O(1), không tính bộ nhớ lưu trữ mảng.
- Số lần duyệt khi tính tổng: m × n.
- Số lần cộng dồn: min(m, n).

## Lưu ý

- Biến i đại diện cho chỉ số dòng.
- Biến j đại diện cho chỉ số cột.
- Chỉ số mảng bắt đầu từ 0.
- Đặt lại i = 0 trước mỗi quá trình duyệt mảng.
- Đặt lại j = 0 khi chuyển sang dòng mới.
- Tăng j++ sau mỗi lần duyệt phần tử.
- Tăng i++ sau khi duyệt xong một dòng.
- Vòng lặp while kiểm tra điều kiện trước khi thực hiện thân vòng lặp.
- Điều kiện i + j == n - 1 xác định trực tiếp vị trí các phần tử trên đường chéo phụ.
- Sử dụng công thức a[i][n - i - 1] để truy cập phần tử trên đường chéo phụ.
- Khi điều kiện i + j == n - 1 đúng, có thể sử dụng a[i][j] thay cho a[i][n - i - 1].
- Biến tong phải được khởi tạo bằng 0 trước khi tính tổng.
- Định dạng %5d giúp căn chỉnh các phần tử khi xuất ma trận.
- Cần kiểm tra kích thước mảng hợp lệ trước khi nhập và duyệt mảng.
- Giới hạn mảng: 10 dòng và 20 cột.
- Đối với ma trận chữ nhật, thuật toán tính tổng các phần tử theo hướng chéo từ góc trên bên phải với min(m, n) phần tử.
- Có thể tối ưu thuật toán tính tổng đường chéo phụ bằng một vòng lặp while.
