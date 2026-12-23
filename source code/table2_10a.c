#include <io.h>     // Để dùng hàm _setmode()
#include <fcntl.h>  // Để dùng hàm _setmode()
#include <stdio.h>
#include <wchar.h>  // Để dùng kí tự Unicode 16 bit

int main()  {
    char ascii_Str[] = "This is lazy fox";
    wchar_t unicode_Str[] = L"Chương trình máy tính";
    fflush(stdout);
    int oldMode = _setmode(_fileno(stdout), _O_WTEXT);

    wprintf(L"Unicode mode: 2-byte character\n");
    wprintf(L"  - Thử in tiếng việt\n");
    wprintf(L"  - %ls\n\n", unicode_Str);
    fflush(stdout);
    _setmode(_fileno(stdout), oldMode);     // Trở lại ASCII: _O_TEXT

    printf("ASCII mode: 1-Byte characters\n");
    printf("Tieng viet khong dau\n");
    printf("    -%s\n\n", ascii_Str);
    return 0;
}