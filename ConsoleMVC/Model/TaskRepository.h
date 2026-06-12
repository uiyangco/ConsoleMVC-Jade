#pragma once
#include <vector>
#include "Task.h"

// 데이터 접근 + 비즈니스 로직 — View/Controller 의존성 없음
class TaskRepository {
public:
    int  add(const std::wstring& title);
    bool remove(int id);
    bool toggleDone(int id);

    const std::vector<Task>& getAll() const;

private:
    Task* findById(int id);

    std::vector<Task> tasks_;
    int               nextId_ = 1;
};
