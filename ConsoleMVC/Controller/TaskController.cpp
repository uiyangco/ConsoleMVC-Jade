#include "TaskController.h"

void TaskController::run() {
    while (true) {
        view_.showMenu();
        switch (view_.promptChoice()) {
        case 1: onAdd();    break;
        case 2: onRemove(); break;
        case 3: onToggle(); break;
        case 4: onList();   break;
        case 0: return;
        default:
            view_.showError(L"잘못된 선택입니다.");
        }
    }
}

void TaskController::onAdd() {
    std::wstring title = view_.promptTitle();
    if (title.empty()) {
        view_.showError(L"제목을 입력해주세요.");
        return;
    }
    int id = repo_.add(title);
    view_.showMessage(L"[ID:" + std::to_wstring(id) + L"] 추가되었습니다.");
}

void TaskController::onRemove() {
    onList();
    int id = view_.promptId();
    if (repo_.remove(id))
        view_.showMessage(L"삭제되었습니다.");
    else
        view_.showError(L"해당 ID를 찾을 수 없습니다.");
}

void TaskController::onToggle() {
    onList();
    int id = view_.promptId();
    if (repo_.toggleDone(id))
        view_.showMessage(L"완료 상태가 변경되었습니다.");
    else
        view_.showError(L"해당 ID를 찾을 수 없습니다.");
}

void TaskController::onList() {
    view_.showTaskList(repo_.getAll());
}
