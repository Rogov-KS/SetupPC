# Оглавление

- [Python](#python)
  - [Pipx](#pipx)
  - [Jupyter / JupyterLab](#jupyter--jupyterlab)
  - [UV](#uv)
  - [Conda](#conda)
  - [Ruff](#ruff)
  - [Pytest](#pytest)
- [C/C++](#cc)
  - [Clang/Clang++](#clangclang)
  - [GDB](#gdb)
  - [Cmake](#cmake)
  - [Valgrind](#valgrind)
  - [Clang-tidy](#clang-tidy)
  - [Clang-format](#clang-format)
- [JavaScript / TypeScript](#javascript--typescript)
  - [NPM](#npm)
  - [PNPM](#pnpm)
  - [Vite](#vite)
  - [TypeScript Compiler (tsc)](#typescript-compiler-tsc)
  - [Prettier](#prettier)
  - [ESLint](#eslint)
  - [TSLint](#tslint)
  - [Jest](#jest)
- [Go](#go)
  - [Delve](#delve)

---

# Python

## Pipx

##### Установка
```bash
sudo apt update
sudo apt install pipx
pipx ensurepath
```

##### Обновление
```bash
pipx upgrade pipx
```

Или через apt:
```bash
sudo apt update && sudo apt upgrade pipx
```

##### Удаление
```bash
sudo apt remove pipx
```

##### Использование
```bash
# Установка Python приложения в изолированное окружение
pipx install package-name

# Установка из git репозитория
pipx install git+https://github.com/user/repo.git

# Установка из локального файла
pipx install ./package.whl

# Обновление установленного пакета
pipx upgrade package-name

# Обновление всех пакетов
pipx upgrade-all

# Удаление пакета
pipx uninstall package-name

# Список установленных пакетов
pipx list

# Запуск приложения без установки (временное окружение)
pipx run package-name

# Инъекция пакета в существующее окружение
pipx inject package-name dependency-name
```

## Jupyter / JupyterLab

##### Установка

**Рекомендуемый способ (через pipx) для глобальной установки:**
```bash
pipx install jupyterlab
```

**Через pip в виртуальном окружении (для проектов):**
```bash
python3 -m venv venv
source venv/bin/activate
pip install jupyter jupyterlab
```

**Через pip с --break-system-packages (не рекомендуется):**
```bash
pip install --break-system-packages jupyter jupyterlab
```

**Через apt (системные пакеты):**
```bash
sudo apt install jupyter-notebook jupyter
```

**Через conda:**
```bash
conda install -c conda-forge jupyterlab
```

##### Обновление

**Если установлен через pipx:**
```bash
pipx upgrade jupyterlab
```

**Если установлен через pip в venv:**
```bash
source venv/bin/activate
pip install --upgrade jupyter jupyterlab
```

**Если установлен через apt:**
```bash
sudo apt update && sudo apt upgrade jupyter-notebook jupyter
```

**Если установлен через conda:**
```bash
conda update -c conda-forge jupyterlab
```

##### Удаление

**Если установлен через pipx:**
```bash
pipx uninstall jupyterlab
```

**Если установлен через pip в venv:**
```bash
source venv/bin/activate
pip uninstall jupyter jupyterlab
```

**Если установлен через apt:**
```bash
sudo apt remove jupyter-notebook jupyter
```

##### Использование
```bash
# Запуск JupyterLab
jupyter lab

# Запуск классического Jupyter Notebook
jupyter notebook

# Создание нового ноутбука
jupyter notebook my_notebook.ipynb

# Конвертация ноутбука в Python скрипт
jupyter nbconvert --to script notebook.ipynb

# Конвертация в HTML
jupyter nbconvert --to html notebook.ipynb
```

## UV

##### Установка
```bash
curl -LsSf https://astral.sh/uv/install.sh | sh
```

Или через pip:
```bash
pip install uv
```

##### Обновление
```bash
uv self update
```

Или через pip:
```bash
pip install --upgrade uv
```

##### Удаление
```bash
# Если установлен через установочный скрипт
rm -rf ~/.cargo/bin/uv

# Если установлен через pip
pip uninstall uv
```

##### Использование
```bash
# Создание нового проекта
uv init my-project

# Установка зависимостей из requirements.txt
uv pip install -r requirements.txt

# Установка пакета
uv pip install package-name

# Создание виртуального окружения
uv venv

# Активация окружения
source .venv/bin/activate

# Запуск Python скрипта
uv run script.py
```

## Conda

##### Установка
```bash
# Скачать установщик Miniconda
wget https://repo.anaconda.com/miniconda/Miniconda3-latest-Linux-x86_64.sh
chmod +x Miniconda3-latest-Linux-x86_64.sh
./Miniconda3-latest-Linux-x86_64.sh

# Или Anaconda
wget https://repo.anaconda.com/archive/Anaconda3-latest-Linux-x86_64.sh
chmod +x Anaconda3-latest-Linux-x86_64.sh
./Anaconda3-latest-Linux-x86_64.sh
```

##### Обновление
```bash
conda update conda
conda update --all
```

##### Удаление
```bash
conda install anaconda-clean
anaconda-clean --yes
rm -rf ~/anaconda3
# Или для miniconda:
rm -rf ~/miniconda3

# Удалить из .bashrc
nano ~/.bashrc
# Удалить строки с conda
```

##### Использование
```bash
# Создание окружения
conda create -n myenv python=3.11

# Активация окружения
conda activate myenv

# Установка пакета
conda install package-name

# Установка из conda-forge
conda install -c conda-forge package-name

# Экспорт окружения
conda env export > environment.yml

# Создание окружения из файла
conda env create -f environment.yml

# Список окружений
conda env list

# Деактивация
conda deactivate
```

## Ruff

##### Установка

**Рекомендуемый способ (через pipx) для глобальной установки:**
```bash
pipx install ruff
```

**Через pip в виртуальном окружении:**
```bash
python3 -m venv venv
source venv/bin/activate
pip install ruff
```

**Через pip с --break-system-packages:**
```bash
pip install --break-system-packages ruff
```

**Через uv:**
```bash
uv pip install ruff
```

##### Обновление

**Если установлен через pipx:**
```bash
pipx upgrade ruff
```

**Если установлен через pip:**
```bash
pip install --upgrade ruff
```

##### Удаление

**Если установлен через pipx:**
```bash
pipx uninstall ruff
```

**Если установлен через pip:**
```bash
pip uninstall ruff
```

##### Использование
```bash
# Проверка кода (линтер)
ruff check .

# Форматирование кода
ruff format .

# Проверка конкретного файла
ruff check script.py

# Автоматическое исправление ошибок
ruff check --fix .

# Показать все доступные правила
ruff rule --all
```

## Pytest

##### Установка

**Для использования в проектах (рекомендуется через venv):**
```bash
python3 -m venv venv
source venv/bin/activate
pip install pytest
```

**Через pipx (если нужен глобально):**
```bash
pipx install pytest
```

**Через pip с --break-system-packages:**
```bash
pip install --break-system-packages pytest
```

##### Обновление

**Если установлен через pipx:**
```bash
pipx upgrade pytest
```

**Если установлен через pip в venv:**
```bash
source venv/bin/activate
pip install --upgrade pytest
```

##### Удаление

**Если установлен через pipx:**
```bash
pipx uninstall pytest
```

**Если установлен через pip:**
```bash
pip uninstall pytest
```

##### Использование
```bash
# Запуск всех тестов
pytest

# Запуск с подробным выводом
pytest -v

# Запуск конкретного файла
pytest test_file.py

# Запуск конкретного теста
pytest test_file.py::test_function

# Запуск с покрытием кода
pytest --cov=my_module

# Запуск в параллельном режиме
pytest -n auto

# Остановка после первой ошибки
pytest -x
```

# C/C++

## Clang/Clang++

##### Установка
```bash
sudo apt update
sudo apt install clang
```

##### Обновление
```bash
sudo apt update && sudo apt upgrade clang
```

##### Удаление
```bash
sudo apt remove clang
```

##### Использование
```bash
# Компиляция C файла
clang file.c -o output

# Компиляция C++ файла
clang++ file.cpp -o output

# Компиляция с флагами оптимизации
clang -O2 file.c -o output

# Компиляция с отладочной информацией
clang -g file.c -o output

# Компиляция с предупреждениями
clang -Wall -Wextra file.c -o output

# Компиляция C++17
clang++ -std=c++17 file.cpp -o output
```

## GDB

##### Установка
```bash
sudo apt update && sudo apt install gdb
```

##### Обновление
```bash
sudo apt update && sudo apt upgrade gdb
```

##### Удаление
```bash
sudo apt remove gdb
```

##### Использование
```bash
# Запуск отладки программы
gdb ./program

# Запуск с аргументами
gdb --args ./program arg1 arg2

# Основные команды в gdb:
# (gdb) break main          # Установить точку останова
# (gdb) run                 # Запустить программу
# (gdb) next                # Следующая строка
# (gdb) step                # Войти в функцию
# (gdb) print variable      # Вывести значение переменной
# (gdb) continue            # Продолжить выполнение
# (gdb) backtrace           # Показать стек вызовов
# (gdb) quit                # Выход
```

## Cmake

##### Установка
```bash
sudo apt update && sudo apt install cmake
```

##### Обновление
```bash
sudo apt update && sudo apt upgrade cmake
```

##### Удаление
```bash
sudo apt remove cmake
```

##### Использование
```bash
# Создание директории для сборки
mkdir build && cd build

# Конфигурация проекта
cmake ..

# Сборка проекта
cmake --build .

# Или через make
make

# Установка (если есть install target)
sudo make install

# Сборка в Release режиме
cmake -DCMAKE_BUILD_TYPE=Release ..

# Сборка в Debug режиме
cmake -DCMAKE_BUILD_TYPE=Debug ..

# Запуск тестов
ctest
```

## Valgrind

##### Установка
```bash
sudo apt update && sudo apt install valgrind
```

##### Обновление
```bash
sudo apt update && sudo apt upgrade valgrind
```

##### Удаление
```bash
sudo apt remove valgrind
```

##### Использование
```bash
# Проверка утечек памяти
valgrind --leak-check=full ./program

# Детальная проверка утечек
valgrind --leak-check=full --show-leak-kinds=all ./program

# Проверка с подавлением ошибок из библиотек
valgrind --leak-check=full --suppressions=suppressions.supp ./program

# Профилирование (callgrind)
valgrind --tool=callgrind ./program

# Визуализация результатов callgrind
kcachegrind callgrind.out.*

# Проверка использования памяти
valgrind --tool=massif ./program
ms_print massif.out.*
```

## Clang-tidy

##### Установка
```bash
sudo apt update && sudo apt install clang-tidy
```

##### Обновление
```bash
sudo apt update && sudo apt upgrade clang-tidy
```

##### Удаление
```bash
sudo apt remove clang-tidy
```

##### Использование
```bash
# Проверка файла
clang-tidy file.cpp

# Проверка с автоматическим исправлением
clang-tidy -fix file.cpp

# Проверка с конкретными проверками
clang-tidy -checks='-*,readability-*' file.cpp

# Проверка всего проекта (нужен compile_commands.json)
clang-tidy -p build/ file.cpp

# Список всех доступных проверок
clang-tidy -list-checks

# Проверка с конфигурационным файлом
clang-tidy -config-file=.clang-tidy file.cpp
```

## Clang-format

##### Установка
```bash
sudo apt update && sudo apt install clang-format
```

##### Обновление
```bash
sudo apt update && sudo apt upgrade clang-format
```

##### Удаление
```bash
sudo apt remove clang-format
```

##### Использование
```bash
# Форматирование файла (вывод в stdout)
clang-format file.cpp

# Форматирование с сохранением в файл
clang-format -i file.cpp

# Форматирование всех файлов в директории
find . -name "*.cpp" -o -name "*.h" | xargs clang-format -i

# Использование конкретного стиля
clang-format -style=Google file.cpp
clang-format -style=LLVM file.cpp
clang-format -style="{BasedOnStyle: Google, IndentWidth: 4}" file.cpp

# Показать различия (dry-run)
clang-format file.cpp | diff file.cpp -

# Создание конфигурационного файла
clang-format -style=Google -dump-config > .clang-format
```

# JavaScript / TypeScript

## NPM

##### Установка
```bash
# NPM устанавливается вместе с Node.js
# См. установку Node.js в SetupPc.md
```

##### Обновление
```bash
npm install -g npm@latest
```

##### Удаление
```bash
# Удаляется вместе с Node.js
# См. удаление Node.js в SetupPc.md
```

##### Использование
```bash
# Инициализация проекта
npm init

# Установка пакета
npm install package-name

# Установка как зависимость разработки
npm install --save-dev package-name

# Установка глобально
npm install -g package-name

# Установка всех зависимостей из package.json
npm install

# Удаление пакета
npm uninstall package-name

# Запуск скрипта из package.json
npm run script-name

# Публикация пакета
npm publish
```

## PNPM

##### Установка
```bash
# Через npm
npm install -g pnpm

# Или через установочный скрипт
curl -fsSL https://get.pnpm.io/install.sh | sh -
```

##### Обновление
```bash
pnpm add -g pnpm
```

##### Удаление
```bash
# Если установлен через npm
npm uninstall -g pnpm

# Если установлен через скрипт
rm -rf ~/.local/share/pnpm
# Удалить из PATH в ~/.bashrc или ~/.zshrc
```

##### Использование
```bash
# Инициализация проекта
pnpm init

# Установка пакета
pnpm add package-name

# Установка как зависимость разработки
pnpm add -D package-name

# Установка всех зависимостей
pnpm install

# Запуск скрипта
pnpm run script-name

# Удаление пакета
pnpm remove package-name
```

## Vite

##### Установка
```bash
# Через npm
npm create vite@latest

# Или глобально
npm install -g vite
```

##### Обновление
```bash
npm install -g vite@latest
```

##### Удаление
```bash
npm uninstall -g vite
```

##### Использование
```bash
# Создание нового проекта
npm create vite@latest my-project

# Запуск dev сервера
npm run dev
# или
vite

# Сборка для продакшена
npm run build
# или
vite build

# Превью продакшен сборки
npm run preview
# или
vite preview
```

## TypeScript Compiler (tsc)

##### Установка
```bash
# Глобально
npm install -g typescript

# Локально в проект
npm install --save-dev typescript
```

##### Обновление
```bash
npm install -g typescript@latest
```

##### Удаление
```bash
npm uninstall -g typescript
```

##### Использование
```bash
# Компиляция TypeScript файла
tsc file.ts

# Компиляция с конфигурационным файлом
tsc -p tsconfig.json

# Компиляция в watch режиме
tsc --watch

# Инициализация tsconfig.json
tsc --init

# Проверка типов без компиляции
tsc --noEmit

# Компиляция всех файлов в директории
tsc *.ts
```

## Prettier

##### Установка
```bash
# Глобально
npm install -g prettier

# Локально в проект
npm install --save-dev prettier
```

##### Обновление
```bash
npm install -g prettier@latest
```

##### Удаление
```bash
npm uninstall -g prettier
```

##### Использование
```bash
# Форматирование файла
prettier --write file.js

# Форматирование всех файлов
prettier --write "**/*.{js,ts,json,css}"

# Проверка форматирования (без изменений)
prettier --check file.js

# Форматирование с конфигурационным файлом
prettier --config .prettierrc --write file.js

# Создание конфигурационного файла
echo '{"semi": true, "singleQuote": true}' > .prettierrc
```

## ESLint

##### Установка
```bash
# Глобально
npm install -g eslint

# Локально в проект
npm install --save-dev eslint
```

##### Обновление
```bash
npm install -g eslint@latest
```

##### Удаление
```bash
npm uninstall -g eslint
```

##### Использование
```bash
# Инициализация конфигурации
eslint --init

# Проверка файла
eslint file.js

# Автоматическое исправление
eslint --fix file.js

# Проверка всех файлов
eslint .

# Проверка с конкретным конфигом
eslint -c .eslintrc.json file.js

# Проверка с правилами TypeScript
eslint --ext .ts,.tsx .
```

## TSLint

##### Установка
```bash
# TSLint устарел, рекомендуется использовать ESLint с TypeScript
# Но если нужно:
npm install -g tslint
```

##### Обновление
```bash
npm install -g tslint@latest
```

##### Удаление
```bash
npm uninstall -g tslint
```

##### Использование
```bash
# Проверка файла
tslint file.ts

# Автоматическое исправление
tslint --fix file.ts

# Проверка с конфигурационным файлом
tslint -c tslint.json file.ts

# Примечание: TSLint больше не поддерживается
# Используйте ESLint с @typescript-eslint/eslint-plugin
```

## Jest

##### Установка
```bash
# Локально в проект
npm install --save-dev jest

# Для TypeScript проектов
npm install --save-dev jest @types/jest ts-jest
```

##### Обновление
```bash
npm install --save-dev jest@latest
```

##### Удаление
```bash
npm uninstall jest
```

##### Использование
```bash
# Запуск всех тестов
npm test
# или
jest

# Запуск в watch режиме
jest --watch

# Запуск конкретного файла
jest test-file.test.js

# Запуск с покрытием кода
jest --coverage

# Запуск в verbose режиме
jest --verbose

# Запуск конкретного теста по имени
jest -t "test name"
```

# Go

## Delve

##### Установка
```bash
go install github.com/go-delve/delve/cmd/dlv@latest
```

Или через apt (если доступно):
```bash
sudo apt update && sudo apt install delve
```

##### Обновление
```bash
go install github.com/go-delve/delve/cmd/dlv@latest
```

Или через apt:
```bash
sudo apt update && sudo apt upgrade delve
```

##### Удаление
```bash
go clean -i github.com/go-delve/delve/cmd/dlv
rm -f $(go env GOPATH)/bin/dlv
```

Или через apt:
```bash
sudo apt remove delve
```

##### Использование
```bash
# Запуск отладки программы
dlv debug main.go

# Запуск отладки скомпилированной программы
dlv exec ./program

# Присоединение к запущенному процессу
dlv attach <pid>

# Отладка тестов
dlv test

# Основные команды в delve:
# (dlv) break main.main        # Установить точку останова
# (dlv) continue               # Продолжить выполнение
# (dlv) next                   # Следующая строка
# (dlv) step                   # Войти в функцию
# (dlv) print variable         # Вывести значение переменной
# (dlv) locals                 # Показать локальные переменные
# (dlv) args                   # Показать аргументы функции
# (dlv) stack                  # Показать стек вызовов
# (dlv) goroutines             # Показать все горутины
# (dlv) quit                   # Выход
```
