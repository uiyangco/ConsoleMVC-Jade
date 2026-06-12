#include "TaskView.h"
#include <iostream>
#include <iomanip>
#include <limits>

void TaskView::showMenu() const {
    std::wcout << L"\n========== 할일 관리 ==========\n"
               << L"  1. 할일 추가\n"
               << L"  2. 할일 삭제\n"
               << L"  3. 완료 토글\n"
               << L"  4. 목록 보기\n"
               << L"  0. 종료\n"
               << L"================================\n"
               << L"선택: ";
}

void TaskView::showTaskList(const std::vector<Task>& tasks) const {
    if (tasks.empty()) {
        std::wcout << L"\n  (등록된 할일이 없습니다)\n";
        return;
    }

    std::wcout << L"\n  ID  상태  제목\n"
               << L"  ──  ────  ──────────────\n";
    for (const auto& t : tasks) {
        std::wcout << L"  " << std::setw(2) << t.id
                   << L"  [" << (t.done ? L"v" : L" ") << L"]   "
                   << t.title << L'\n';
    }
}

void TaskView::showMessage(const std::wstring& msg) const {
    std::wcout << L"\n  [완료] " << msg << L'\n';
}

void TaskView::showError(const std::wstring& msg) const {
    std::wcout << L"\n  [오류] " << msg << L'\n';
}

int TaskView::promptChoice() const {
    int choice = -1;
    std::wcin >> choice;
    std::wcin.ignore(std::numeric_limits<std::streamsize>::max(), L'\n');
    return choice;
}

std::wstring TaskView::promptTitle() const {
    std::wcout << L"  제목 입력: ";
    std::wstring title;
    std::getline(std::wcin, title);
    return title;
}

int TaskView::promptId() const {
    std::wcout << L"  ID 입력: ";
    int id = -1;
    std::wcin >> id;
    std::wcin.ignore(std::numeric_limits<std::streamsize>::max(), L'\n');
    return id;
}
