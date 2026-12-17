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
comm

### 3. Вывод `git diff`
```
git diff
```
![ss 4.1.3](Screenshots/4.1.3.png)

comm

### 4. Вывод `git diff --staged`. Пустой ли?
```
git diff --staged
```
![ss 4.1.4](Screenshots/4.1.4.png)

comm

### 5-7. Добавляю в staged файл sort.c. Вывод `git diff` и `git diff --staged`

![ss 4.1.5-7](Screenshots/4.1.5-7.png)

comm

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

comm

### 12. `git status`. Двойной `sort.c` в выводе (。_。)

![ss 4.1.12](Screenshots/4.1.12.png)

comm

### 13-14. `git status` после `git restore --staged`
```
git git restore --staged sort.c
```
![ss 4.1.13-14](Screenshots/4.1.13-14.png)

comm

### 15-16. Индексирую изменение, коммичу и смотри логи
```
git log --oneline --graph
```
![ss 4.1.15-16](Screenshots/4.1.15-16.png)

comm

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

comm

![ss 4.1.19](Screenshots/4.1.19.png)

comm

### 20-22. `git restore sort.c`, содержимое `sort.c` и `git status`
```
git restore sort.c
```
![ss 4.1.20-22](Screenshots/4.1.20-22.png)

comm

### 23. Пуш ветки на удаленный репо!

![ss 4.1.23](Screenshots/4.1.23.png)

comm

---

# Оценка "4": Ветки и ff-merge

### 1. Создаю файл `greeting.txt`. Индексирую его и коммичу с сообщением “Add file greeting.txt”

![ss 4.2.1](Screenshots/4.2.1.png)

comm

### 2. Добавляю в `greeting.txt` слово "hello". Индексирую и коммичу с текстом "Add content to greeting.txt"

![ss 4.2.2](Screenshots/4.2.2.png)

comm

### 3-5. `git status` в ветке `feature/uppercase`
```
git switch -c feature/uppercase
```
![ss 4.2.3-5](Screenshots/4.2.3-5.png)

comm

### 6-7. Добавляю в `greeting.txt` слово "HELLO" и коммичу

![ss 4.2.6-7](Screenshots/4.2.6-7.png)

comm

### 8-9. Смотрю ветки и общий граф (логи)
```
git log --oneline --graph --all
```
![ss 4.2.8-9](Screenshots/4.2.8-9.png)

comm

### 10-12. Смотрю содержимое `greeting.txt` в `main` и сравниваю ветки
```
git diff main feature/uppercase -- greeting.txt
```
> Так как у меня было много изменений в `main` я еще отфильтровала содержимое до нужной инфо в рамках лабораторной работы добавив `-- greeting.txt`

![ss 4.2.10-12](Screenshots/4.2.10-12.png)

comm

### 13-15. Мержу, проверяю содержимое `greetings.txt` и удаляю ветку `feature/uppercase`
```
git merge feature/uppercase
```
![ss 4.2.13.1](Screenshots/4.2.13.1.png)
![ss 4.2.13.2](Screenshots/4.2.13.2.png)
![ss 4.2.14-15](Screenshots/4.2.14-15.png)

comm

### 16-17. Мержу ветку `mybranch` в `main` и проверяю логи
```
git log --oneline --graph –all
```
![ss 4.2.16-17](Screenshots/4.2.16-17.png)

> Что-то из этого точно наужно (o_ _)ﾉ

comm

### 18. Пуш изменений ветки на удаленный репо

![ss 4.2.18](Screenshots/4.2.18.png)

comm

### 19. Пуш отчёта

![ss 4.2.19](Screenshots/4.2.19.png)

comm