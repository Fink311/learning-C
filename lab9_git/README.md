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

comm
### 2. Журнал коммитов
```
git log
```
![ss 3.1.2](Screenshots/3.1.2.png)

...
comm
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

comm (я создала `sort.c` внутри `lab9_git` через графический интерфейс)
### 4. Как сейчас выглядит `git status`
![ss 3.1.4](Screenshots/3.1.4.png)

comm
### 5. Добавление файла в `stage` (`add`)
```
git add sort.c
```
![ss 3.1.5](Screenshots/3.1.5.png)

comm
### 6. Как сейчас выглядит `git status`
![ss 3.1.6](Screenshots/3.1.6.png)

comm
### 7. Коммит файла в репозиторий
```
git commit -m "lab9_update"
```
![ss 3.1.7](Screenshots/3.1.7.png)

comm
### 8. Как сейчас выглядит `git status`
![ss 3.1.8](Screenshots/3.1.8.png)

comm
### 9. Добавление комментария в этот же файл
```
echo "// Когда же это закончится (╥﹏╥)" >> sort.c
```
![ss 3.1.9](Screenshots/3.1.9.png)

comm
### 10. Как сейчас выглядит `git status`
![ss 3.1.10](Screenshots/3.1.10.png)

comm
### 11-12. Добавление файла в `stage` (`add`) и как сейчас выглядит `git status`
![ss 3.1.11-12](Screenshots/3.1.11-12.png)

comm
### 13. Повторное изменение файла
```
echo "// oyasumi" >> sort.c
```
![ss 3.1.13](Screenshots/3.1.13.png)

comm
### 14-15. Коммит и как сейчас выглядит `status`, `log`
```
git commit -m "lab9_update_comms"
```
![ss 3.1.14-15](Screenshots/3.1.14-15.png)

comm
### 16. Добавление в `stage` и коммит последнего изменения
```
git add sort.c
```
```
git commit -m "lab9_update_lastcomms"
```
![ss 3.1.16](Screenshots/3.1.16.png)

comm
### 17. Запушим на удаленный репо (`git push`)
```
git push
```
![ss 3.1.17](Screenshots/3.1.17.png)

comm

---
## Оценка "3": Ветки

### 1. Используя `git checkout -b mybranch` создаю новую ветку с именем `mybranch`.
```
git checkout -b mybranch
```
![ss 3.2.1](Screenshots/3.2.1.png)

comm
### 2-3. `git branch`, `git checkout mybranch`
Снова использую `git branch`, а затем `git checkout mybranch`, чтобы увидеть и переключиться на новую ветку.
```
git branch
```
```
git checkout mybranch
```
![ss 3.2.2-3](Screenshots/3.2.2-3.png)

comm
### 4. Как изменяется вывод `git status` при переключении между `main` и новой веткой
Вывод на ветке `main`:

![ss 3.1.1](Screenshots/3.1.1.png)

Вывод на ветке `mybranch`:

![ss 3.2.4](Screenshots/3.2.4.png)

comm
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

comm
### 8. `git log --oneline --graph` в ветке `mybranch`
```
git log --oneline --graph
```
![ss 3.2.8](Screenshots/3.2.8.png)

comm
### 9-10. `git log --oneline --graph` в ветке `main`.
```
git switch main
```
Возвращаюсь на ветку `main` и просматриваю журнал

![ss 3.2.9-10](Screenshots/3.2.9-10.png)

comm
### 11. Новый файл с именем `file2.txt` и коммит.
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

comm
### 12. `git log --oneline --graph --all`
```
git log --oneline --graph --all
```
![ss 3.2.12](Screenshots/3.2.12.png)

comm
### 13-14. Пропал ли `file2.txt` в ветке `mybranch`
```
git switch mybranch
```
```
ls
```
![ss 3.2.13-14](Screenshots/3.2.13-14.png)

comm
### 15. Разница между ветками
```
git diff mybranch main
```
![ss 3.2.15](Screenshots/3.2.15.png)

comm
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

comm
### 17. Проверочка проделанного на github.com
```
git push -u origin main
```
Только сначала ветку `main` еще запушила

![ss 3.2.17](Screenshots/3.2.17.png)

comm

Ну и как это выглядит на github.com:

![ss 3.2.17w](Screenshots/3.2.17w.png)

comm
