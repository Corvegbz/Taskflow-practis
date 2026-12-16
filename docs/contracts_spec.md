# Спецификация контрактов TaskFlow

## 1. Модель данных `Task`
* `id` (`int`): уникальный идентификатор задачи.
* `title` (`str` / `std::string`): заголовок задачи.
* `priority` (`Priority` / `int 1..4`): уровень приоритета (по умолчанию `2` / `Medium`).
* `status` (`TaskStatus`): текущий статус выполнения (`Todo`, `InProgress`, `Done`).
* `is_done` (`bool`): флаг завершенности задачи (по умолчанию `false`).
* `tags` (`list[str]` / `std::vector<std::string>`): список строковых тегов для категоризации.

## 2. Контракт хранилища `IStorage`
* `save_all(tasks)` -> `bool`: сохраняет полный список задач.
* `load_all()` -> `list[Task]`: загружает все задачи из хранилища.
* `find_by_id(task_id)` -> `Task | None` (`std::optional<Task>`): ищет задачу по ID.

## 3. Контракт менеджера задач `ITaskManager`
* `create_task(title, priority, tags)` -> `Task`: создает новую задачу.
* `get_task(task_id)` -> `Task | None`: возвращает задачу по ID.
* `get_all_tasks()` -> `list[Task]`: возвращает список всех задач.
* `update_task(task)` -> `bool`: обновляет данные существующей задачи.
* `delete_task(task_id)` -> `bool`: удаляет задачу по ID.
* `filter_by_tag(tag)` -> `list[Task]`: возвращает список задач, содержащих указанный тег.
