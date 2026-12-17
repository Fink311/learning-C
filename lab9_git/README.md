# Лабораторная работа №9. Git 

**Репозиторий:** <https://github.com/Fink311/learning-C>

**Рабочая папка:** [`lab9_git`](.)

> Примечание: в этом репозитории основная ветка называется `main`, а не `master`.

---
## Оценка "3": Работа с sort.c, статусом, историей и коммитами

### 1. Определение текущей ветки
```
git status
```
![ss 3.1.1](Screenshots/3.1.1.png)

Показана текущая ветка `main` и состояние рабочего каталога.

### 2. Журнал коммитов
```
git log
```
![ss 3.1.2](Screenshots/3.1.2.png)

...

Выведен список предыдущих коммитов репозитория от последнего к более ранним.

### 3. Создание файла `sort.c` и код функции сортировки
```
void bubble_sort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (arr[j] > arr[j + 1]) {
                int tmp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = tmp;
            }
        }
    }
}
```

Создала `sort.c` внутри `lab9_git` через графический интерфейс и написала функцию пузырьковой сортировки без `main()`.

### 4. Как сейчас выглядит `git status`
![ss 3.1.4](Screenshots/3.1.4.png)

Файл `sort.c` отображается в `Untracked files` — Git видит его, но ещё не отслеживает.

### 5. Добавление файла в `stage` (`add`)
```
git add sort.c
```
![ss 3.1.5](Screenshots/3.1.5.png)

Файл `sort.c` добавлен в область подготовки (`stage` / индекс).

### 6. Как сейчас выглядит `git status`
![ss 3.1.6](Screenshots/3.1.6.png)

Новый `sort.c` перешёл в `Changes to be committed` (`new file: sort.c`) и готов к коммиту.

### 7. Коммит файла в репозиторий
```
git commit -m "lab9_update"
```
![ss 3.1.7](Screenshots/3.1.7.png)

Изменения из `stage` сохранены в локальную историю в виде нового коммита.

### 8. Как сейчас выглядит `git status`
![ss 3.1.8](Screenshots/3.1.8.png)

Рабочее дерево чистое — незакоммиченных изменений по `sort.c` нет.

### 9. Добавление комментария в этот же файл
```
echo "// Когда же это закончится (╥﹏╥)" >> sort.c
```
![ss 3.1.9](Screenshots/3.1.9.png)

В конец `sort.c` добавлена строка с комментарием.

### 10. Как сейчас выглядит `git status`
![ss 3.1.10](Screenshots/3.1.10.png)

Файл `sort.c` отмечен как изменённый (`modified`) в `Changes not staged for commit` — правка ещё не в `stage`.

### 11-12. Добавление файла в `stage` (`add`) и как сейчас выглядит `git status`
![ss 3.1.11-12](Screenshots/3.1.11-12.png)

После `git add sort.c` изменённый файл перешёл в `Changes to be committed`.

### 13. Повторное изменение файла
```
echo "// oyasumi" >> sort.c
```
![ss 3.1.13](Screenshots/3.1.13.png)

В `sort.c` добавлен ещё один комментарий (пока без добавления в `stage`).

### 14-15. Коммит и как сейчас выглядит `status`, `log`
```
git commit -m "lab9_update_comms"
```
![ss 3.1.14-15](Screenshots/3.1.14-15.png)

В коммит попал предыдущий индексированный вариант, в `git log` появилась новая запись, а свежая правка из шага 13 осталась в `Changes not staged for commit`.

### 16. Добавление в `stage` и коммит последнего изменения
```
git add sort.c
```
```
git commit -m "lab9_update_lastcomms"
```
![ss 3.1.16](Screenshots/3.1.16.png)

Последняя правка добавлена в `stage` и зафиксирована отдельным коммитом.

### 17. Запушим на удаленный репо (`git push`)
```
git push
```
![ss 3.1.17](Screenshots/3.1.17.png)

Локальные коммиты отправлены в удалённый репозиторий на GitHub.

---
## Оценка "3": Ветки

### 1. Используя `git checkout -b mybranch` создаю новую ветку с именем `mybranch`.
```
git checkout -b mybranch
```
![ss 3.2.1](Screenshots/3.2.1.png)

Создана ветка `mybranch` и выполнено автоматическое переключение на неё.

### 2-3. `git branch`, `git checkout mybranch`
Снова использую `git branch`, а затем `git checkout mybranch`, чтобы увидеть и переключиться на новую ветку.
```
git branch
```
```
git checkout mybranch
```
![ss 3.2.2-3](Screenshots/3.2.2-3.png)

Проверен список веток и подтверждено переключение на `mybranch`.

### 4. Как изменяется вывод `git status` при переключении между `main` и новой веткой
Вывод на ветке `main`:

![ss 3.1.1](Screenshots/3.1.1.png)

Вывод на ветке `mybranch`:

![ss 3.2.4](Screenshots/3.2.4.png)

В выводе `git status` меняется имя текущей активной ветки (`main` -> `mybranch`) и актуальность относительно удалённой ветки.

### 5-7. file1.txt
Убедившись, что я нахожусь на ветке `mybranch`, создаю файл с именем `file1.txt` и записываю в него свое имя. Затем коммит:
```
echo "Эвелина" > file1.txt
```
```
git add file1.txt
```
```
git commit -m "file1_update"
```
![ss 3.2.4](Screenshots/3.2.4.png)

![ss 3.2.5-7](Screenshots/3.2.5-7.png)

Создан `file1.txt` с содержимым, проиндексирован и закоммичен в ветке `mybranch`.

### 8. `git log --oneline --graph` в ветке `mybranch`
```
git log --oneline --graph
```
![ss 3.2.8](Screenshots/3.2.8.png)

Показан компактный граф истории коммитов ветки `mybranch` с коммитом `file1_update`.

### 9-10. `git log --oneline --graph` в ветке `main`.
```
git switch main
```
Возвращаюсь на ветку `main` и просматриваю журнал

![ss 3.2.9-10](Screenshots/3.2.9-10.png)

Выполнено переключение на `main`; в журнале этой ветки нет коммита `file1_update` из `mybranch`.

### 11. Новый файл с именем `file2.txt` и коммит
```
touch file2.txt
```
```
git add file2.txt
```
```
git commit -m "file2"
```
![ss 3.2.11](Screenshots/3.2.11.png)

В ветке `main` создан, добавлен в индекс и закоммичен файл `file2.txt`.

### 12. `git log --oneline --graph --all`
```
git log --oneline --graph --all
```
![ss 3.2.12](Screenshots/3.2.12.png)

Отображён общий граф по всем веткам — видно расхождение истории между `main` и `mybranch`.

### 13-14. Пропал ли `file2.txt` в ветке `mybranch`
```
git switch mybranch
```
```
ls
```
![ss 3.2.13-14](Screenshots/3.2.13-14.png)

После возврата на `mybranch` в списке файлов нет `file2.txt` (он закоммичен только в `main`), зато есть `file1.txt`.

### 15. Разница между ветками
```
git diff mybranch main
```
![ss 3.2.15](Screenshots/3.2.15.png)

Показаны различия между ветками `mybranch` и `main` (разные файлы/коммиты в ветках).

### 16. Скриншоты в ветке, ее коммит и пуш
Для заполнения `README.md` я заранее создала папку [`Screenshots`](Screenshots). Так что теперь просто добавляю ее в ветку `mybranch`. Коммичу и пушу на удаленный репо в ветку `mybranch`
```
git add Screenshots/ README.md
```
```
git commit -m "README.md_update"
```
```
git push -u origin mybranch
```
![ss 3.2.16](Screenshots/3.2.16.png)

Папка `Screenshots` и обновлённый `README.md` закоммичены и отправлены на GitHub в ветку `mybranch`.

### 17. Проверочка проделанного на github.com
```
git push -u origin main
```
Только сначала ветку `main` еще запушила

![ss 3.2.17](Screenshots/3.2.17.png)

Ветка `main` отправлена на удалённый репозиторий.

Ну и как это выглядит на github.com:

![ss 3.2.17w](Screenshots/3.2.17w.png)

На странице репозитория на GitHub видны обе ветки (`main` и `mybranch`) и загруженные файлы.

---

## Оценка "4": работа с sort.c, diff и restore

### 1-2. Перезапись содержимого `sort.c` в `mybranch`
```
int main(void) {
    int a[] = {4, 2, 0};
    int n = sizeof(a) / sizeof(a[0]);

    bubble_sort(a, n);

    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");

    return 0;
}
```
В ветке `mybranch` обновила `sort.c`, добавив функцию `main()` с массивом `int a[] = {4, 2, 0};`

### 3. Вывод `git diff`
```
git diff
```
![ss 4.1.3](Screenshots/4.1.3.png)

`git diff` показывает добавление функции `main()` в рабочем каталоге, так как изменения ещё не проиндексированы.

### 4. Вывод `git diff --staged`. Пустой ли?
```
git diff --staged
```
![ss 4.1.4](Screenshots/4.1.4.png)

Вывод `git diff --staged` пустой, потому что в индекс (`stage`) ещё ничего не добавлено.

### 5-7. Добавляю в staged файл sort.c. Вывод `git diff` и `git diff --staged`

![ss 4.1.5-7](Screenshots/4.1.5-7.png)

После `git add sort.c` команда `git diff` стала пустой (рабочий каталог совпадает с индексом), а `git diff --staged` теперь показывает добавленную функцию `main()`.

### 8. Удаляю "0" из чисел в массиве в `sort.c`
```
int main(void) {
    int a[] = {4, 2}; /* вот тут :) */
    int n = sizeof(a) / sizeof(a[0]);

    bubble_sort(a, n);

    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");

    return 0;
}
```
### 9-11. Вывод `git diff` и `git diff --staged`

![ss 4.1.9-11](Screenshots/4.1.9-11.png)

`git diff` показывает удаление числа `0` в рабочем каталоге, а `git diff --staged` — по-прежнему только ранее проиндексированное добавление `main()`. Это происходит потому, что `git diff` сравнивает рабочий каталог с индексом, а `git diff --staged` — индекс с последним коммитом (`HEAD`).

### 12. `git status`. Двойной `sort.c` в выводе (。_。)

![ss 4.1.12](Screenshots/4.1.12.png)

Файл `sort.c` отображается дважды: в `Changes to be committed` (изменения из шага 5) и в `Changes not staged for commit` (удаление `0` из шага 8).

### 13-14. `git status` после `git restore --staged`
```
git restore --staged sort.c
```
![ss 4.1.13-14](Screenshots/4.1.13-14.png)

После `git restore --staged sort.c` индексация снята — теперь все изменения по `sort.c` находятся только в `Changes not staged for commit`.

### 15-16. Индексирую изменение, коммичу и смотри логи
```
git log --oneline --graph
```
![ss 4.1.15-16](Screenshots/4.1.15-16.png)

Итоговый вариант `sort.c` добавлен в индекс и закоммичен; в `git log --oneline --graph` появился новый коммит.

### 17. Добавляю в `sort.c` в `main()` `printf(“hello git\n”);`.
```
int main(void) {
    int a[] = {4, 2};
    int n = sizeof(a) / sizeof(a[0]);

    bubble_sort(a, n);

    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");

    printf("hello git\n"); /* вот тут */

    return 0;
}
```
### 18-19. Содержимое `sort.c` и `git status`
```
cat sort.c
```
![ss 4.1.18](Screenshots/4.1.18.png)

В выводе `cat sort.c` видна добавленная строка `printf("hello git\n");` внутри `main()`.

![ss 4.1.19](Screenshots/4.1.19.png)

`git status` отмечает `sort.c` как изменённый (`modified`) в `Changes not staged for commit`.

### 20-22. `git restore sort.c`, содержимое `sort.c` и `git status`
```
git restore sort.c
```
![ss 4.1.20-22](Screenshots/4.1.20-22.png)

Команда `git restore sort.c` откатила неиндексированную правку: строка с `printf("hello git\n");` пропала, а `git status` снова показывает чистое рабочее дерево.

### 23. Пуш ветки на удаленный репо!

![ss 4.1.23](Screenshots/4.1.23.png)

Новые коммиты ветки `mybranch` отправлены в удалённый репозиторий на GitHub.

---

## Оценка "4": Ветки и ff-merge

### 1. Создаю файл `greeting.txt`. Индексирую его и коммичу с сообщением “Add file greeting.txt”

![ss 4.2.1](Screenshots/4.2.1.png)

Создан пустой файл `greeting.txt`, добавлен в индекс и зафиксирован коммитом `"Add file greeting.txt"`.

### 2. Добавляю в `greeting.txt` слово "hello". Индексирую и коммичу с текстом "Add content to greeting.txt"

![ss 4.2.2](Screenshots/4.2.2.png)

В `greeting.txt` записано `hello`, изменение проиндексировано и сохранено коммитом `"Add content to greeting.txt"`.

### 3-5. `git status` в ветке `feature/uppercase`
```
git switch -c feature/uppercase
```
![ss 4.2.3-5](Screenshots/4.2.3-5.png)

Создана и активирована ветка `feature/uppercase`; `git status` подтверждает, что текущая ветка — `feature/uppercase`, и изменений пока нет.

### 6-7. Добавляю в `greeting.txt` слово "HELLO" и коммичу

![ss 4.2.6-7](Screenshots/4.2.6-7.png)

Содержимое `greeting.txt` заменено на `HELLO`, файл добавлен в индекс и закоммичен в ветке `feature/uppercase`.

### 8-9. Смотрю ветки и общий граф (логи)
```
git log --oneline --graph --all
```
![ss 4.2.8-9](Screenshots/4.2.8-9.png)

Проверен список веток и общий граф коммитов — видно, что `feature/uppercase` ушла вперёд относительно остальных веток.

### 10-12. Смотрю содержимое `greeting.txt` в `main` и сравниваю ветки
```
git diff main feature/uppercase -- greeting.txt
```
> Так как у меня было много изменений в `main` я еще отфильтровала содержимое до нужной инфо в рамках лабораторной работы добавив `-- greeting.txt`

![ss 4.2.10-12](Screenshots/4.2.10-12.png)

Выполнено переключение на `main`, проверено отсутствие `greeting.txt` в этой ветке и показана разница между `main` и `feature/uppercase` конкретно по файлу `greeting.txt`.

### 13-15. Мержу, проверяю содержимое `greetings.txt` и удаляю ветку `feature/uppercase`
```
git merge feature/uppercase
```
![ss 4.2.13.1](Screenshots/4.2.13.1.png)

![ss 4.2.13.2](Screenshots/4.2.13.2.png)
![ss 4.2.14-15](Screenshots/4.2.14-15.png)

Ветка `feature/uppercase` смержена в `main` (при слиянии был разрешён конфликт `modify/delete` с `README.md` в пользу версии из `main`). После проверки содержимого `greeting.txt` (`HELLO`) ветка `feature/uppercase` удалена командой `git branch -d feature/uppercase`.

### 16-17. Мержу ветку `mybranch` в `main` и проверяю логи
```
git log --oneline --graph --all
```
![ss 4.2.16-17](Screenshots/4.2.16-17.png)

> Что-то из этого точно наужно (o_ _)ﾉ

Выполнено слияние `mybranch` в `main`; в `git log --oneline --graph --all` видно, что обе ветки теперь объединены в общей истории.

### 18. Пуш изменений ветки на удаленный репо

![ss 4.2.18](Screenshots/4.2.18.png)

Обновлённая ветка `main` со всеми слияниями отправлена в удалённый репозиторий на GitHub.

### 19. Пуш отчёта

![ss 4.2.19](Screenshots/4.2.19.png)

---

## Оценка "5": Конфликт слияния на file.txt (branch1)

### 1-3. Записываю строку в `file.txt` в `branch1` и коммичу
```
echo "This is a relevant fact" > file.txt
```
![ss 5.1.1-3](Screenshots/5.1.1-3.png)

Создана ветка `branch1`, в `file.txt` записана строка `"This is a relevant fact"`, изменение проиндексировано и закоммичено.

### 4-5. Записываю другую строку в `file.txt` в `main` и коммичу
```
echo "This is an indispensable truth!" > file.txt
```
![ss 5.1.4-5](Screenshots/5.1.4-5.png)

После переключения на `main` в `file.txt` записана альтернативная строка `"This is an indispensable truth!"` и зафиксирована коммитом.

### 6-7. Смотрю граф всех веток и мержу `branch1` в `main`

![ss 5.1.6](Screenshots/5.1.6.png)

![ss 5.1.7](Screenshots/5.1.7.png)

Показан граф веток до слияния; при `git merge branch1` возник конфликт слияния в `file.txt`, так как обе ветки изменили этот файл по-разному.

### 8. Проверяю `git status`

![ss 5.1.8](Screenshots/5.1.8.png)

`git status` показывает состояние слияния и отмечает `file.txt` как файл с неразрешённым конфликтом (`both modified`).

### 9. Смотрю содержимое `file.txt` и исправляю конфликт

![ss 5.1.9](Screenshots/5.1.9.png)

Маркеры конфликта удалены, в `file.txt` сохранён итоговый текст из обеих веток, после чего изменение добавлено в индекс и завершено коммитом слияния.

### 10-11. Смотрю граф и пушу ветку `main`

![ss 5.1.10](Screenshots/5.1.10.png)

![ss 5.1.11](Screenshots/5.1.11.png)

В графе виден коммит слияния веток, а обновлённая ветка `main` отправлена в удалённый репозиторий на GitHub.

## Оценка "5": Merge конфликты для сортировки MergeSort на python

### 1. Создаю файл `mergesort.py` с содержимым из `base.py` в `main`

Содержимое `mergesort.py`
```
def merge_sort(m):
    """Sort list m, using merge sort"""
    return m.sort()
```
![ss 5.2.1](Screenshots/5.2.1.png)

В ветке `main` создан файл `mergesort.py` с базовым кодом из `base.py`.

### 2. Индексирую файл и коммичу

![ss 5.2.2](Screenshots/5.2.2.png)

Файл `mergesort.py` добавлен в индекс (`stage`) и зафиксирован коммитом в ветке `main`.

### 3-5. Заменяю содержимое `mergesort.py` кодом из `righty.py` в `Mergesort-Impl` и коммичу

Содержимое `mergesort.py`
```
from heapq import merge


def merge_sort2(m):
    """Sort list, using two part merge sort"""
    if len(m) <= 1:
        return m
    # Determine the pivot point
    middle = len(m) // 2
    # Split the list at the pivot
    right = m[middle:]
    left = m[:middle]
    # Sort recursively
    right = merge_sort2(right)
    left = merge_sort2(left)
    # Merge and return
    return list(merge(right, left))


def merge_sort4(m):
    """Sort list, using four part merge sort"""
    if len(m) <= 4:
        return sorted(m)
    # Determine the pivot point
    middle = len(m) // 2
    leftMiddle = middle // 2
    rightMiddle = middle + leftMiddle
    # Split the list at the pivots
    first = m[:leftMiddle]
    second = m[leftMiddle:middle]
    third = m[middle:rightMiddle]
    fourth = m[rightMiddle:]
    # Sort recursively
    first = merge_sort4(first)
    second = merge_sort4(second)
    third = merge_sort4(third)
    fourth = merge_sort4(fourth)
    # Merge and return
    return list(merge(first, second, third, fourth))
```
![ss 5.2.3-5](Screenshots/5.2.3-5.png)

Создана ветка `Mergesort-Impl`, содержимое `mergesort.py` заменено на реализацию из `righty.py` и закоммичено.

### 6-7. Заменяю содержимое `mergesort.py` кодом из `lefty.py` в `main` и коммичу

Содержимое `mergesort.py`
```
from heapq import merge


def merge_sort2(m):
    """Sort list, using two part merge sort"""
    if len(m) <= 1:
        return m
    # Determine the pivot point
    middle = len(m) // 2
    # Split the list at the pivot
    left = m[:middle]
    right = m[middle:]
    # Sort recursively
    right = merge_sort2(right)
    left = merge_sort2(left)
    # Merge and return
    return list(merge(right, left))


def merge_sort4(m):
    """Sort list, using four part merge sort"""
    if len(m) <= 4:
        return sorted(m)
    # Determine the pivot point
    middle = len(m) // 2
    leftMiddle = middle // 2
    rightMiddle = middle + leftMiddle
    # Split the list at the pivots
    first = m[:leftMiddle]
    second = m[leftMiddle:middle]
    third = m[middle:rightMiddle]
    last = m[rightMiddle:]
    # Sort recursively
    first = merge_sort4(first)
    second = merge_sort4(second)
    third = merge_sort4(third)
    last = merge_sort4(last)
    # Merge and return
    return list(merge(first, second, third, last))
```
![ss 5.2.6-7](Screenshots/5.2.6-7.png)

После возврата на ветку `main` файл `mergesort.py` обновлён кодом из `lefty.py` и закоммичен.

### 8-10. Смотрю граф и список веток, затем мержу `Mergesort-Impl` в `main`

![ss 5.2.8](Screenshots/5.2.8.png)

![ss 5.2.9-10](Screenshots/5.2.9-10.png)

Проверены граф коммитов и ветки; при слиянии `Mergesort-Impl` в `main` возник конфликт слияния в `mergesort.py`.

### 11. Исправляю все merge конфликты и затем пушу изменения в `main`

Исправленное содержимое `mergesort.py`
```
from heapq import merge


def merge_sort2(m):
    """Sort list, using two part merge sort"""
    if len(m) <= 1:
        return m
    # Determine the pivot point
    middle = len(m) // 2
    # Split the list at the pivot
    left = m[:middle]
    right = m[middle:]
    # Sort recursively
    right = merge_sort2(right)
    left = merge_sort2(left)
    # Merge and return
    return list(merge(right, left))


def merge_sort4(m):
    """Sort list, using four part merge sort"""
    if len(m) <= 4:
        return sorted(m)
    # Determine the pivot point
    middle = len(m) // 2
    leftMiddle = middle // 2
    rightMiddle = middle + leftMiddle
    # Split the list at the pivots
    first = m[:leftMiddle]
    second = m[leftMiddle:middle]
    third = m[middle:rightMiddle]
    last = m[rightMiddle:]
    # Sort recursively
    first = merge_sort4(first)
    second = merge_sort4(second)
    third = merge_sort4(third)
    last = merge_sort4(last)
    # Merge and return
    return list(merge(first, second, third, last))
```
![ss 5.2.11](Screenshots/5.2.11.png)

Конфликты в `mergesort.py` разрешены, маркеры слияния удалены, коммит слияния выполнен и ветка `main` отправлена на GitHub.

### 12. Пуш готового отчета со скриншотами...

![ss 5.2.12](Screenshots/5.2.12.png)

Скриншоты и итоговый отчёт `README.md` добавлены, закоммичены и отправлены в удалённый репозиторий.

![](https://media1.tenor.com/m/j-tn9FNz2DQAAAAC/higuruma-hiromi-higuruma.gif)
