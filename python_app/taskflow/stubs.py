from typing import List, Optional
from .models import Task, Priority
from .contracts import IStorage, ITaskManager

class StubStorage(IStorage):
    def save_all(self, tasks: List[Task]) -> bool:
        return True

    def load_all(self) -> List[Task]:
        return [Task(id=1, title="Test task", priority=Priority.HIGH, tags=["work"])]

    def find_by_id(self, task_id: int) -> Optional[Task]:
        return Task(id=task_id, title="Stub task")

class StubTaskManager(ITaskManager):
    def create_task(self, title: str, priority: Priority, tags: Optional[List[str]] = None) -> Task:
        return Task(id=1, title=title, priority=priority, tags=tags or [])

    def get_task(self, task_id: int) -> Optional[Task]:
        return Task(id=task_id, title="Stub task")

    def get_all_tasks(self) -> List[Task]:
        return [Task(id=1, title="Stub task")]

    def update_task(self, task: Task) -> bool:
        return True

    def delete_task(self, task_id: int) -> bool:
        return True

    def filter_by_tag(self, tag: str) -> List[Task]:
        return [Task(id=1, title="Tagged task", tags=[tag])]
