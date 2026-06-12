#include "TaskRepository.h"
#include <algorithm>

int TaskRepository::add(const std::wstring& title) {
    tasks_.push_back({ nextId_, title, false });
    return nextId_++;
}

bool TaskRepository::remove(int id) {
    auto it = std::find_if(tasks_.begin(), tasks_.end(),
        [id](const Task& t) { return t.id == id; });
    if (it == tasks_.end()) return false;
    tasks_.erase(it);
    return true;
}

bool TaskRepository::toggleDone(int id) {
    Task* t = findById(id);
    if (!t) return false;
    t->done = !t->done;
    return true;
}

const std::vector<Task>& TaskRepository::getAll() const {
    return tasks_;
}

Task* TaskRepository::findById(int id) {
    auto it = std::find_if(tasks_.begin(), tasks_.end(),
        [id](const Task& t) { return t.id == id; });
    return (it != tasks_.end()) ? &(*it) : nullptr;
}
