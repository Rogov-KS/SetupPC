# Примеры проектов для тестирования расширений VS Code/Cursor

Мини-проекты на разных языках для проверки работы расширений, запуска тестов и отладки из UI.

## Структура

- **Python/** - Python проект с pytest тестами
- **C++/** - C++ проект с CMake и тестами
- **JavaScript/** - Node.js проект с Jest тестами
- **Go/** - Go проект с встроенными тестами

## Использование

### Python

```bash
cd Python

# Создание виртуального окружения
python3 -m venv venv

# Активация виртуального окружения
source venv/bin/activate

# Установка зависимостей (pytest)
pip install -r requirements.txt
# или просто: pip install pytest

# Запуск тестов из терминала
pytest test_calculator.py -v

# Деактивация виртуального окружения (когда закончите)
deactivate

# Или из UI: Python Test Explorer расширение
# Откройте test_calculator.py и нажмите кнопку запуска тестов
# VS Code/Cursor автоматически обнаружит venv
```

**Отладка:**
- Установите breakpoint в `calculator.py` или `test_calculator.py`
- Нажмите F5 или "Run and Debug"
- Выберите "Python: Current File"

### C++

```bash
cd C++

# Сборка проекта
mkdir -p build
cd build
cmake ..
make

# Запуск основного файла
./calculator

# Запуск тестов
./calculator_test

# Или из UI: CMake Tools расширение
# Откройте CMakeLists.txt и используйте команды CMake
```

**Отладка:**
- Соберите проект (CMake Tools или через терминал)
- Установите breakpoint в `calculator.cpp` или `test_calculator.cpp`
- Нажмите F5 и выберите "Debug Calculator" или "Debug Tests"

### JavaScript

```bash
cd JavaScript

# Установка зависимостей
npm install

# Запуск основного файла
npm start

# Запуск тестов
npm test

# Или из UI: Jest Runner расширение
# Откройте test_calculator.js и используйте кнопки запуска
```

**Отладка:**
- Установите breakpoint в `calculator.js` или `test_calculator.js`
- Нажмите F5 и выберите "Node.js: Current File"
- Или используйте встроенный JavaScript Debugger

### Go

```bash
cd Go

# Запуск основного файла
go run calculator.go

# Запуск тестов
go test -v

# Или из UI: Go расширение
# Откройте calculator_test.go и используйте кнопки запуска тестов
```

**Отладка:**
- Установите breakpoint в `calculator.go` или `calculator_test.go`
- Нажмите F5 и выберите "Go: Launch Package"
- Или используйте "Go: Debug Test"

## Что проверять

1. **IntelliSense** - автодополнение при наборе кода
2. **Запуск файлов** - запуск main файлов каждого проекта
3. **Тесты в UI** - запуск тестов через расширения (Test Explorer, Jest Runner и т.д.)
4. **Отладка** - установка breakpoints, просмотр переменных, пошаговое выполнение
5. **Форматирование** - автоформатирование кода (Prettier, clang-format и т.д.)

