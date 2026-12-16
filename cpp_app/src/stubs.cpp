#include "../include/contracts.hpp"

namespace taskflow {

class StubStorage : public IStorage {
public:
    bool save_all(const std::vector<Task>& /*tasks*/) override {
        return true;
    }

    std::vector<Task> load_all() override {
        return { Task{1, "Test task", Priority::High, TaskStatus::Todo, false, {"work"}} };
    }

    std::optional<Task> find_by_id(int task_id) override {
        return Task{task_id, "Stub task"};
    }
};

class StubTaskManager : public ITaskManager {
public:
    Task create_task(const std::string& title, Priority priority, const std::vector<std::string>& tags = {}) override {
        return Task{1, title, priority, TaskStatus::Todo, false, tags};
    }

    std::optional<Task> get_task(int task_id) override {
        return Task{task_id, "Stub task"};
    }

    std::vector<Task> get_all_tasks() override {
        return { Task{1, "Stub task"} };
    }

    bool update_task(const Task& /*task*/) override {
        return true;
    }

    bool delete_task(int /*task_id*/) override {
        return true;
    }

    std::vector<Task> filter_by_tag(const std::string& tag) override {
        return { Task{1, "Tagged task", Priority::Medium, TaskStatus::Todo, false, {tag}} };
    }
};

} // namespace taskflow
