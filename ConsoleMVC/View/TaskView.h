#pragma once
#include <string>
#include <vector>
#include "../Model/Task.h"

// 순수 I/O — 비즈니스 로직 없음, Model 데이터를 읽기 전용으로 수신
class TaskView {
public:
    void showMenu()                                    const;
    void showTaskList(const std::vector<Task>& tasks)  const;
    void showMessage(const std::wstring& msg)          const;
    void showError(const std::wstring& msg)            const;

    int          promptChoice() const;
    std::wstring promptTitle()  const;
    int          promptId()     const;
};
