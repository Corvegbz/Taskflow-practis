#pragma once

#include <string>
#include <vector>

namespace taskflow {

enum class Priority {
    Low = 1,
    Medium = 2,
    High = 3,
    Critical = 4
};

enum class TaskStatus {
    Todo,
    InProgress,
    Done
};

struct Task {
    int id;
    std::string title;
    Priority priority = Priority::Medium;
    TaskStatus status = TaskStatus::Todo;
    bool is_done = false;
    std::vector<std::string> tags{};
};

} // namespace taskflow
