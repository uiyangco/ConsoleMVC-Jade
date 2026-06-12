#include <Windows.h>
#include <io.h>
#include <fcntl.h>
#include "Controller/TaskController.h"

static void initConsole() {
    // 한글 출력을 지원하는 폰트로 교체
    CONSOLE_FONT_INFOEX cfi{ sizeof(cfi) };
    HANDLE hOut = GetStdHandle(STD_OUTPUT_HANDLE);
    GetCurrentConsoleFontEx(hOut, FALSE, &cfi);
    wcscpy_s(cfi.FaceName, L"Malgun Gothic");
    cfi.dwFontSize.Y = 16;
    SetCurrentConsoleFontEx(hOut, FALSE, &cfi);

    // C 런타임 스트림을 UTF-16 텍스트 모드로 전환
    _setmode(_fileno(stdout), _O_U16TEXT);
    _setmode(_fileno(stdin),  _O_U16TEXT);
}

int wmain() {
    initConsole();

    TaskController controller;
    controller.run();

    return 0;
}
