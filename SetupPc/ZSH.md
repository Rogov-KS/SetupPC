## ZSH

##### Установка
```bash
# Установка zsh
sudo apt update
sudo apt install -y zsh

# Проверка версии
zsh --version

# Установка oh-my-zsh (менеджер конфигураций и плагинов)
sh -c "$(curl -fsSL https://raw.githubusercontent.com/ohmyzsh/ohmyzsh/master/tools/install.sh)"

# Сделать zsh оболочкой по умолчанию
chsh -s $(which zsh)
```

##### Настройка плагинов
```bash
# Клонирование полезных плагинов
git clone https://github.com/zsh-users/zsh-autosuggestions ${ZSH_CUSTOM:-~/.oh-my-zsh/custom}/plugins/zsh-autosuggestions
git clone https://github.com/zsh-users/zsh-syntax-highlighting.git ${ZSH_CUSTOM:-~/.oh-my-zsh/custom}/plugins/zsh-syntax-highlighting

# Редактирование ~/.zshrc
nano ~/.zshrc
```

##### Рекомендуемая конфигурация ~/.zshrc
```bash
# Тема (легковесная, но красивая)
ZSH_THEME="robbyrussell"  # или "agnoster" для более продвинутой

# Плагины (только самое необходимое)
plugins=(
  git
  docker
  kubectl
  zsh-autosuggestions
  zsh-syntax-highlighting
)

# Автодополнение на основе истории
HIST_STAMPS="yyyy-mm-dd"
HISTSIZE=10000
SAVEHIST=10000
setopt SHARE_HISTORY
setopt HIST_IGNORE_DUPS
setopt HIST_IGNORE_ALL_DUPS

# Полезные алиасы
alias ll='ls -alF'
alias la='ls -A'
alias l='ls -CF'
alias ..='cd ..'
alias ...='cd ../..'
alias grep='grep --color=auto'
alias fgrep='fgrep --color=auto'
alias egrep='egrep --color=auto'

# Применить изменения
source ~/.zshrc
```

##### Установка темы Powerlevel10k
```bash
# Установка Powerlevel10k (быстрая и красивая тема с множеством функций)
git clone --depth=1 https://github.com/romkatv/powerlevel10k.git ${ZSH_CUSTOM:-$HOME/.oh-my-zsh/custom}/themes/powerlevel10k

# Установка рекомендуемых шрифтов (для корректного отображения иконок)
# Для Nerd Fonts (рекомендуется):
# Скачать и установить MesloLGS NF с https://github.com/romkatv/powerlevel10k#fonts
# Или установить через пакетный менеджер:
sudo apt install fonts-powerline

# После установки темы, отредактируйте ~/.zshrc:
nano ~/.zshrc

# Измените строку:
# ZSH_THEME="robbyrussell"
# на:
# ZSH_THEME="powerlevel10k/powerlevel10k"

# Примените изменения
source ~/.zshrc

# После первого запуска запустится мастер настройки (wizard)
# Следуйте инструкциям для настройки внешнего вида
```

##### Настройка Powerlevel10k
```bash
# ВАЖНО: команда p10k работает ТОЛЬКО в zsh!
# Если вы в bash, сначала переключитесь:
zsh

# Если нужно перенастроить тему позже:
p10k configure

# Файл конфигурации хранится в:
~/.p10k.zsh

# Рекомендуется добавить в ~/.zshrc после строки с ZSH_THEME:
# [[ ! -f ~/.p10k.zsh ]] || source ~/.p10k.zsh
```

##### Настройка тёмной темы в Powerlevel10k
```bash
# ВАЖНО: убедитесь, что вы в zsh (не в bash)!
# Переключитесь на zsh:
zsh

# Запустите мастер настройки:
p10k configure

# В процессе настройки выберите:
# - "Dark" для тёмной цветовой схемы
# - "Light" для светлой цветовой схемы

# Или отредактируйте ~/.p10k.zsh напрямую:
nano ~/.p10k.zsh

# Найдите строку с COLOR_SCHEME и установите:
# typeset -g POWERLEVEL9K_COLOR_SCHEME='dark'
# или
# typeset -g POWERLEVEL9K_COLOR_SCHEME='light'

# После изменения перезагрузите конфиг:
source ~/.zshrc
```

##### Настройка тёмного фона терминала
```bash
# Фон терминала настраивается в настройках самого терминала, не в zsh

# Для GNOME Terminal:
# 1. Правый клик в терминале → Preferences → Profiles
# 2. Выберите профиль → Colors
# 3. Выберите "Dark" или "Solarized Dark" схему
# 4. Или настройте цвета вручную

# Для VS Code терминала:
# Настройки → Terminal → Appearance → Theme → Dark

# Для других терминалов - найдите настройки цветовой схемы в Preferences/Settings
```

##### Дополнительные плагины (опционально)
```bash
# Для работы с Python (virtualenv) - уже включен в oh-my-zsh
# Просто добавьте 'virtualenv' в список plugins в ~/.zshrc

# Для работы с Node.js (nvm)
# Уже включено в oh-my-zsh как плагин nvm

# Для работы с Git (дополнительные алиасы)
# Уже включено в oh-my-zsh как плагин git
```

##### Обновление oh-my-zsh
```bash
omz update
```

##### Удаление
```bash
# Вернуться к bash
chsh -s $(which bash)

# Удалить oh-my-zsh
uninstall_oh_my_zsh

# Удалить zsh
sudo apt remove zsh
```

##### Полезные команды
```bash
# Перезагрузить конфигурацию (только в zsh!)
source ~/.zshrc

# Посмотреть текущую оболочку
echo $SHELL

# Посмотреть доступные оболочки
cat /etc/shells

# Временно запустить zsh (если сейчас в bash)
zsh

# Выйти из zsh обратно в bash
exit
```

##### Решение проблемы: "Oh My Zsh can't be loaded from: bash"
```bash
# Проблема: вы пытаетесь загрузить .zshrc в bash
# Решение 1: Запустить zsh вручную
zsh

# Решение 2: Сделать zsh оболочкой по умолчанию (рекомендуется)
chsh -s $(which zsh)

# После этого нужно выйти и зайти заново в терминал
# Или выполнить:
exec zsh
```

##### Настройка терминала для автоматического запуска zsh (Super+T)
```bash
# Чтобы терминал открывался с zsh при нажатии Super+T (или Ctrl+Alt+T):

# 1. Сделать zsh оболочкой по умолчанию для вашего пользователя:
chsh -s $(which zsh)

# 2. Введите пароль при запросе

# 3. Выйдите из системы и войдите заново, или выполните:
exec zsh

# После этого все новые терминалы будут открываться с zsh автоматически

# Проверка:
# - Откройте новый терминал (Super+T)
# - Выполните: echo $SHELL
# - Должно показать: /usr/bin/zsh (или /bin/zsh)
```

##### Альтернативный способ (если chsh не работает)
```bash
# Для GNOME Terminal:
# 1. Правый клик в терминале → Preferences → Profiles → Default
# 2. Вкладка "Command"
# 3. Включите "Run a custom command instead of my shell"
# 4. Введите: /usr/bin/zsh
# 5. Сохраните

# Или через dconf (для GNOME Terminal):
dconf write /org/gnome/terminal/legacy/profiles:/:b1dcc9dd-5262-4d8d-a863-c897e6d979b9/custom-command "'/usr/bin/zsh'"
dconf write /org/gnome/terminal/legacy/profiles:/:b1dcc9dd-5262-4d8d-a863-c897e6d979b9/use-custom-command true

# (замените UUID профиля на свой, можно узнать через: dconf list /org/gnome/terminal/legacy/profiles:/)
```