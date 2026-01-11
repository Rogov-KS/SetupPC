# Оглавление

- [IDE](#ide)
  - [Cursor](#cursor)
  - [Claude Code](#claude-code)
  - [AntiGravity](#antigravity)
  - [VS-Code](#vs-code)
- [Programming Languages](#programming-languages)
  - [Python](#python)
  - [C/C++](#cc)
  - [JavaScript / TypeScript](#javascript--typescript)
  - [Go](#go)
- [Other Apps](#other-apps)
  - [Как удалять приложения, установленные gdebi](#как-удалять-приложения-установленные-gdebi)
  - [Docker / Docker Compose](#docker--docker-compose)
  - [Obsidian](#obsidian)
  - [N8N](#n8n)
  - [Terraform](#terraform)
  - [Ansible](#ansible)
  - [Yandex Cloud CLI (yc)](#yandex-cloud-cli-yc)
  - [PgAdmin](#pgadmin)
  - [Kubernetes](#kubernetes)
    - [kubectl](#kubectl)
    - [kubeconfig](#kubeconfig)
    - [krew (менеджер плагинов для kubectl)](#krew-менеджер-плагинов-для-kubectl)
    - [kubectx (и kubens)](#kubectx-и-kubens)
    - [k9s](#k9s)

---

# IDE

## Cursor

#### Установка
```bash
wget https://api2.cursor.sh/updates/download/golden/linux-arm64-deb/cursor/latest -O ./cursor.deb
sudo apt-get install -f ./cursor.deb
```

#### Обновление
```bash
wget https://api2.cursor.sh/updates/download/golden/linux-arm64-deb/cursor/latest -O ./cursor.deb
sudo apt-get install -f ./cursor.deb
```

#### Удаление
```bash
sudo apt remove cursor
```

## Claude Code

https://claude.com/product/claude-code

[ext for vs-code](https://marketplace.visualstudio.com/items?itemName=anthropic.claude-code)

## AntiGravity

https://antigravityai.org/download


## VS-Code

https://code.visualstudio.com/Download

#### Установка
```bash
wget -qO- https://packages.microsoft.com/keys/microsoft.asc | gpg --dearmor > packages.microsoft.gpg
sudo install -o root -g root -m 644 packages.microsoft.gpg /etc/apt/trusted.gpg.d/
sudo sh -c 'echo "deb [arch=amd64,arm64,armhf signed-by=/etc/apt/trusted.gpg.d/packages.microsoft.gpg] https://packages.microsoft.com/repos/code stable main" > /etc/apt/sources.list.d/vscode.list'
sudo apt update && sudo apt install code
```

#### Обновление
```bash
sudo apt update && sudo apt upgrade code
```

#### Удаление
```bash
sudo apt remove code
sudo rm /etc/apt/sources.list.d/vscode.list
sudo rm /etc/apt/trusted.gpg.d/packages.microsoft.gpg
```


# Programming Languages

## Python

#### Установка
```bash
sudo apt update
sudo apt install python3 python3-pip python3-venv
echo 'alias python=python3' >> ~/.bashrc
source ~/.bashrc
```

#### Обновление
```bash
sudo apt update && sudo apt upgrade python3 python3-pip
```

#### Удаление
```bash
sudo apt remove python3 python3-pip python3-venv
```

## C/C++

#### Установка
```bash
sudo apt update
sudo apt install build-essential gcc g++ make
```

#### Обновление
```bash
sudo apt update && sudo apt upgrade build-essential gcc g++ make
```

#### Удаление
```bash
sudo apt remove build-essential gcc g++ make
```

## JavaScript / TypeScript

#### Установка
```bash
# Install Node.js from official NodeSource repository (for latest versions):
curl -fsSL https://deb.nodesource.com/setup_lts.x | sudo -E bash -
sudo apt install -y nodejs

# Verify the Node.js version:
node -v

# Verify npm version:
npm -v
```

#### Обновление
```bash
# Update to latest LTS version:
curl -fsSL https://deb.nodesource.com/setup_lts.x | sudo -E bash -
sudo apt update && sudo apt upgrade -y nodejs
```

#### Удаление
```bash
# Remove Node.js and npm:
sudo apt remove -y nodejs npm
sudo rm -rf /etc/apt/sources.list.d/nodesource.list
sudo rm -rf /etc/apt/keyrings/nodesource.gpg
```

## Go

#### Установка
```bash
wget https://go.dev/dl/go1.21.5.linux-amd64.tar.gz
sudo rm -rf /usr/local/go && sudo tar -C /usr/local -xzf go1.21.5.linux-amd64.tar.gz
echo 'export PATH=$PATH:/usr/local/go/bin' >> ~/.bashrc
source ~/.bashrc
```

#### Обновление
```bash
wget https://go.dev/dl/go1.25.4.linux-amd64.tar.gz
sudo rm -rf /usr/local/go && sudo tar -C /usr/local -xzf go1.25.4.linux-amd64.tar.gz
```

#### Удаление
```bash
sudo rm -rf /usr/local/go
sed -i '/export PATH=\$PATH:\/usr\/local\/go\/bin/d' ~/.bashrc
```

#### Установка `dlv`
```bash
go install -v github.com/go-delve/delve/cmd/dlv@latest
```

# Other Apps

## Как удалять приложения, установленные gdebi

1. Узнайте точное имя пакета: `dpkg -l | grep <часть_имени>` или `apt list --installed | grep <часть_имени>`

2. Удалите пакет: `sudo apt remove имя_пакета`

3. Если нужно удалить конфиги тоже: `sudo apt purge <имя_пакета>`

4. Можно затем почистить неиспользуемые зависимости: `sudo apt autoremove`

## Docker / Docker Compose

[Руководство по установке и использованию](./SetupPc/Docker.md)

## Obsidian

[main site](https://obsidian.md/download)

## N8N

[Руководство по установке и настройке](./SetupPc/N8N.md)

## Terraform

**Установка (Ubuntu/Debian):**

С [официального сайта](https://developer.hashicorp.com/terraform/install) качаем zip-архив

Сайт открывается и без VPN, но для скачивания нужен VPN

**Установка из zip-архива:**
```bash
# Распаковать архив
unzip terraform_<версия>_linux_amd64.zip

# Переместить в системную директорию
sudo mv terraform /usr/local/bin/

# Установить права на выполнение
sudo chmod +x /usr/local/bin/terraform

# Удалить архив
rm terraform_<версия>_linux_amd64.zip
```

**Настройка зеркала для работы в России:**
```bash
mkdir -p ~/.terraform.d
cat > ~/.terraformrc << 'EOF'
provider_installation {
  network_mirror {
    url = "https://terraform-mirror.yandexcloud.net/"
    include = ["registry.terraform.io/*/*"]
  }
  direct {
    exclude = ["registry.terraform.io/*/*"]
  }
}
EOF
```

**Проверка:** `terraform --version`

## Ansible

**Установка (Ubuntu/Debian):**
```bash
sudo apt update
sudo apt install ansible -y
```

**Проверка:** `ansible --version`

## Yandex Cloud CLI (yc)

- [main docs](https://yandex.cloud/ru/docs/cli/)

**Установка:**
```bash
curl -sSL https://storage.yandexcloud.net/yandexcloud-yc/install.sh | bash
```

**Инициализация:**
```bash
yc init
```

**Проверка:** `yc --version` и `yc config list`


## PgAdmin

**Установка (Ubuntu/Debian):**

Установка через официальный репозиторий pgAdmin:

```bash
# Установка зависимостей
sudo apt update
sudo apt install -y curl ca-certificates

# Добавление репозитория pgAdmin
curl -fsS https://www.pgadmin.org/static/packages_pgadmin_org.pub | sudo gpg --dearmor -o /usr/share/keyrings/packages-pgadmin-org.gpg
sudo sh -c 'echo "deb [signed-by=/usr/share/keyrings/packages-pgadmin-org.gpg] https://ftp.postgresql.org/pub/pgadmin/pgadmin4/apt/$(lsb_release -cs) pgadmin4 main" > /etc/apt/sources.list.d/pgadmin4.list'

# Установка pgAdmin 4
sudo apt update
sudo apt install -y pgadmin4
```

**Обновление:**

```bash
sudo apt update && sudo apt upgrade pgadmin4
```

**Удаление:**

```bash
# Удаление pgAdmin 4
sudo apt remove pgadmin4

# Удаление репозитория (опционально)
sudo rm /etc/apt/sources.list.d/pgadmin4.list
sudo rm /usr/share/keyrings/packages-pgadmin-org.gpg
```


## Kubernetes

### kubectl

#### Установка (через бинарник)
```bash
curl -LO "https://dl.k8s.io/release/$(curl -L -s https://dl.k8s.io/release/stable.txt)/bin/linux/amd64/kubectl"
chmod +x kubectl
sudo mv kubectl /usr/local/bin/

# (опционально) автодополнение для zsh
echo 'source <(kubectl completion zsh)' >> ~/.zshrc
```

#### Обновление
```bash
curl -LO "https://dl.k8s.io/release/$(curl -L -s https://dl.k8s.io/release/stable.txt)/bin/linux/amd64/kubectl"
chmod +x kubectl
sudo mv kubectl /usr/local/bin/
```

#### Удаление
```bash
sudo rm /usr/local/bin/kubectl
sed -i '/kubectl completion zsh/d' ~/.zshrc
```

---

### kubeconfig

`kubeconfig` — это файл настроек доступа к кластеру Kubernetes (обычно `~/.kube/config`).

#### Установка (получение kubeconfig)
```bash
# Создать директорию, если её нет
mkdir -p ~/.kube

# Скопировать готовый kubeconfig с bastion-сервера (пример)
scp user@bastion:/home/user/.kube/config ~/.kube/config

# Права только для текущего пользователя (безопасность)
chmod 600 ~/.kube/config
```

#### Обновление (обновить доступ/кластеры)
```bash
# Сделать резервную копию текущего kubeconfig
cp ~/.kube/config ~/.kube/config.backup.$(date +%Y%m%d-%H%M%S)

# Скопировать новую версию файла (пример)
scp user@bastion:/home/user/.kube/config ~/.kube/config

chmod 600 ~/.kube/config
```

#### Удаление (сброс kubeconfig)
```bash
rm -f ~/.kube/config
```

---

### krew (менеджер плагинов для kubectl)

`krew` — это менеджер плагинов для `kubectl` (через него можно ставить плагины, например `ctx`, `ns` и др.).

#### Установка (Linux, amd64)
```bash
(
  set -x; cd "$(mktemp -d)" &&
  OS="$(uname | tr '[:upper:]' '[:lower:]')" &&
  ARCH="$(uname -m | sed -e 's/x86_64/amd64/' -e 's/\(arm\)\(64\)\?.*/\1\2/' -e 's/aarch64$/arm64/')" &&
  KREW="krew-${OS}_${ARCH}" &&
  curl -fsSLO "https://github.com/kubernetes-sigs/krew/releases/latest/download/${KREW}.tar.gz" &&
  tar zxvf "${KREW}.tar.gz" &&
  ./"${KREW}" install krew
)

# Добавить krew в PATH (zsh)
echo 'export PATH="${KREW_ROOT:-$HOME/.krew}/bin:$PATH"' >> ~/.zshrc
```

После установки перезапусти shell или сделай:

```bash
exec zsh
```

Проверка:

```bash
kubectl krew version
kubectl krew list
```

#### Обновление
```bash
kubectl krew update
kubectl krew upgrade
```

#### Удаление
```bash
# Удалить директорию krew
rm -rf ~/.krew

# (опционально) убрать строку с PATH из ~/.zshrc
sed -i '/KREW_ROOT/d' ~/.zshrc
```

---

### kubectx (и kubens)

`kubectx` / `kubens` — это плагины для `kubectl`, устанавливаемые через `krew`:

- `kubectl ctx` — удобное переключение контекстов kubeconfig  
- `kubectl ns` — удобное переключение namespace

#### Установка (через krew)
```bash
kubectl krew install ctx ns
```

После установки используются команды:

```bash
kubectl ctx
kubectl ns
```

(опционально можно добавить алиасы в `~/.zshrc`, чтобы команды были как в оригинальном репо:)

```bash
alias kubectx='kubectl ctx'
alias kubens='kubectl ns'
```

#### Обновление
```bash
kubectl krew upgrade ctx ns
```

или обновить все плагины разом:

```bash
kubectl krew upgrade
```

#### Удаление
```bash
kubectl krew uninstall ctx ns
```

---

### k9s

`k9s` — TUI-интерфейс для работы с Kubernetes из терминала.

#### Установка
```bash
sudo snap install k9s --devmode
echo 'alias k9s="/snap/k9s/current/bin/k9s"' >> ~/.zshrc
```
**Проверка:** `k9s version`

#### Обновление
```bash
sudo snap refresh k9s
```

#### Удаление
```bash
sudo snap remove k9s
```

---

### Helm

`Helm` — пакетный менеджер для Kubernetes (чарты, релизы, templating).

#### Установка (Linux, amd64)
```bash
# Установить через официальный скрипт
curl https://raw.githubusercontent.com/helm/helm/main/scripts/get-helm-3 | bash

# Проверка версии
helm version
```

Альтернативно (через `snap`):

```bash
sudo snap install helm --classic

# Проверка
helm version
```

#### Обновление
```bash
# Если ставил через скрипт — просто повторить установку (скачает свежую версию)
curl https://raw.githubusercontent.com/helm/helm/main/scripts/get-helm-3 | bash

# Если через snap:
sudo snap refresh helm
```

#### Удаление
```bash
# Если ставил через snap
sudo snap remove helm

# Если ставил через скрипт:
# Проверить, где лежит бинарь
which helm

# Обычно это /usr/local/bin/helm или /usr/bin/helm
sudo rm -f /usr/local/bin/helm /usr/bin/helm
```

---
