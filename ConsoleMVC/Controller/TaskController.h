#pragma once
#include "../Model/TaskRepository.h"
#include "../View/TaskView.h"

// Model ↔ View 조율 — 직접 출력하거나 데이터를 직접 저장하지 않음
class TaskController {
public:
    void run();

private:
    void onAdd();
    void onRemove();
    void onToggle();
    void onList();

    TaskRepository repo_;
    TaskView       view_;
};
