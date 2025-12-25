# n8n - Руководство по установке и настройке

n8n — это платформа с открытым исходным кодом для автоматизации рабочих процессов (workflow automation), позволяющая интегрировать различные приложения и сервисы без необходимости программирования.

---

## Требования

- **Node.js** версии 18.10 или выше (рекомендуется LTS)
- **npm** или **yarn** для установки через npm
- **Docker** и **Docker Compose** (для установки через Docker)
- Минимум **2GB RAM** (рекомендуется 4GB+)
- **База данных** (опционально, для production): PostgreSQL, MySQL, или SQLite (по умолчанию)

---

## Способы установки

### 1. Установка через npm (для разработки и тестирования)

##### Установка
```bash
# Установка глобально
npm install n8n -g

# Или локально в проект
npm install n8n
```

##### Запуск
```bash
# Если установлено глобально
n8n start

# Если установлено локально
npx n8n start

# С кастомным портом
n8n start --port=5678
```

##### Обновление
```bash
npm update -g n8n
```

##### Удаление
```bash
npm uninstall -g n8n
```

---

### 2. Установка через Docker (рекомендуется для production)

##### Создание docker-compose.yml
```bash
mkdir -p ~/n8n
cd ~/n8n
nano docker-compose.yml
```

Содержимое `docker-compose.yml`:
```yaml
version: '3.8'

services:
  n8n:
    image: n8nio/n8n:latest
    restart: always
    ports:
      - "5678:5678"
    environment:
      # Базовая аутентификация
      - N8N_BASIC_AUTH_ACTIVE=true
      - N8N_BASIC_AUTH_USER=admin
      - N8N_BASIC_AUTH_PASSWORD=your_secure_password_here
      
      # Настройки хоста (для production с доменом)
      - N8N_HOST=localhost
      - N8N_PORT=5678
      - N8N_PROTOCOL=http
      
      # Для production с HTTPS доменом:
      # - N8N_HOST=yourdomain.com
      # - N8N_PROTOCOL=https
      
      # База данных (опционально, для production)
      # - DB_TYPE=postgresdb
      # - DB_POSTGRESDB_HOST=postgres
      # - DB_POSTGRESDB_DATABASE=n8n
      # - DB_POSTGRESDB_USER=n8n
      # - DB_POSTGRESDB_PASSWORD=your_db_password
      
      # Дополнительные настройки
      - N8N_METRICS=true
      - N8N_LOG_LEVEL=info
      - EXECUTIONS_DATA_PRUNE=true
      - EXECUTIONS_DATA_MAX_AGE=168  # 7 дней
      
    volumes:
      - n8n_data:/home/node/.n8n

volumes:
  n8n_data:
```

##### Запуск через Docker Compose
```bash
# Запуск в фоне
docker-compose up -d

# Просмотр логов
docker-compose logs -f

# Остановка
docker-compose down

# Остановка с удалением данных
docker-compose down -v
```

##### Обновление
```bash
cd ~/n8n
docker-compose pull
docker-compose up -d
```

---

### 3. Установка с PostgreSQL (для production)

##### docker-compose.yml с PostgreSQL
```yaml
version: '3.8'

services:
  postgres:
    image: postgres:15
    restart: always
    environment:
      - POSTGRES_USER=n8n
      - POSTGRES_PASSWORD=your_secure_db_password
      - POSTGRES_DB=n8n
    volumes:
      - postgres_data:/var/lib/postgresql/data
    healthcheck:
      test: ["CMD-SHELL", "pg_isready -U n8n"]
      interval: 5s
      timeout: 5s
      retries: 10

  n8n:
    image: n8nio/n8n:latest
    restart: always
    ports:
      - "5678:5678"
    environment:
      - N8N_BASIC_AUTH_ACTIVE=true
      - N8N_BASIC_AUTH_USER=admin
      - N8N_BASIC_AUTH_PASSWORD=your_secure_password
      - N8N_HOST=localhost
      - N8N_PORT=5678
      - N8N_PROTOCOL=http
      
      # Настройки базы данных
      - DB_TYPE=postgresdb
      - DB_POSTGRESDB_HOST=postgres
      - DB_POSTGRESDB_PORT=5432
      - DB_POSTGRESDB_DATABASE=n8n
      - DB_POSTGRESDB_USER=n8n
      - DB_POSTGRESDB_PASSWORD=your_secure_db_password
      
      # Дополнительные настройки
      - N8N_METRICS=true
      - EXECUTIONS_DATA_PRUNE=true
      - EXECUTIONS_DATA_MAX_AGE=168
    volumes:
      - n8n_data:/home/node/.n8n
    depends_on:
      postgres:
        condition: service_healthy

volumes:
  postgres_data:
  n8n_data:
```

---

## Переменные окружения

### Основные переменные

| Переменная | Описание | Пример |
|------------|----------|--------|
| `N8N_BASIC_AUTH_ACTIVE` | Включить базовую аутентификацию | `true` |
| `N8N_BASIC_AUTH_USER` | Имя пользователя | `admin` |
| `N8N_BASIC_AUTH_PASSWORD` | Пароль | `secure_password` |
| `N8N_HOST` | Хост для доступа | `localhost` или `yourdomain.com` |
| `N8N_PORT` | Порт | `5678` |
| `N8N_PROTOCOL` | Протокол | `http` или `https` |
| `N8N_METRICS` | Включить метрики | `true` |
| `N8N_LOG_LEVEL` | Уровень логирования | `info`, `debug`, `warn`, `error` |

### Переменные для базы данных

| Переменная | Описание |
|------------|----------|
| `DB_TYPE` | Тип БД: `postgresdb`, `mysqldb`, `sqlite` |
| `DB_POSTGRESDB_HOST` | Хост PostgreSQL |
| `DB_POSTGRESDB_DATABASE` | Имя базы данных |
| `DB_POSTGRESDB_USER` | Пользователь БД |
| `DB_POSTGRESDB_PASSWORD` | Пароль БД |

### Переменные для очистки данных

| Переменная | Описание | По умолчанию |
|------------|----------|--------------|
| `EXECUTIONS_DATA_PRUNE` | Включить автоочистку | `false` |
| `EXECUTIONS_DATA_MAX_AGE` | Максимальный возраст данных (часы) | `336` (14 дней) |

---

## Токены и API ключи для интеграций

### Общие рекомендации
- Храните токены в переменных окружения или в n8n Credentials
- Никогда не коммитьте токены в Git
- Используйте разные токены для разных окружений (dev/prod)

### Популярные интеграции и их токены

#### 1. Telegram
**Что нужно:**
- Bot Token от @BotFather

**Как получить:**
1. Напишите @BotFather в Telegram
2. Отправьте `/newbot`
3. Следуйте инструкциям
4. Скопируйте полученный токен

**Использование в n8n:**
- Добавьте токен в Credentials → Telegram

---

#### 2. Slack
**Что нужно:**
- OAuth Token или Bot Token

**Как получить:**
1. Перейдите на https://api.slack.com/apps
2. Создайте новое приложение
3. Настройте OAuth & Permissions
4. Установите приложение в workspace
5. Скопируйте Bot User OAuth Token

**Использование в n8n:**
- Добавьте токен в Credentials → Slack

---

#### 3. Google Services (Sheets, Drive, Gmail)
**Что нужно:**
- Service Account JSON или OAuth 2.0 credentials

**Как получить:**
1. Перейдите в [Google Cloud Console](https://console.cloud.google.com/)
2. Создайте проект
3. Включите нужный API (Google Sheets API, Drive API, Gmail API)
4. Создайте OAuth 2.0 credentials или Service Account
5. Скачайте JSON файл

**Использование в n8n:**
- Загрузите JSON в Credentials → Google

---

#### 4. GitHub
**Что нужно:**
- Personal Access Token (PAT)

**Как получить:**
1. Перейдите в GitHub Settings → Developer settings → Personal access tokens → Tokens (classic)
2. Нажмите "Generate new token"
3. Выберите нужные scopes (repo, workflow, etc.)
4. Скопируйте токен

**Использование в n8n:**
- Добавьте токен в Credentials → GitHub

---

#### 5. Discord
**Что нужно:**
- Bot Token

**Как получить:**
1. Перейдите на https://discord.com/developers/applications
2. Создайте новое приложение
3. Перейдите в Bot → Reset Token
4. Скопируйте токен

**Использование в n8n:**
- Добавьте токен в Credentials → Discord

---

#### 6. Notion
**Что нужно:**
- Internal Integration Token

**Как получить:**
1. Перейдите на https://www.notion.so/my-integrations
2. Создайте новую интеграцию
3. Скопируйте Internal Integration Token
4. Поделитесь нужными страницами с интеграцией

**Использование в n8n:**
- Добавьте токен в Credentials → Notion

---

#### 7. OpenAI / ChatGPT
**Что нужно:**
- API Key

**Как получить:**
1. Перейдите на https://platform.openai.com/api-keys
2. Создайте новый API ключ
3. Скопируйте ключ (показывается только один раз!)

**Использование в n8n:**
- Добавьте ключ в Credentials → OpenAI

---

#### 8. Webhooks
**Что нужно:**
- URL webhook (генерируется автоматически в n8n)

**Использование:**
- Используйте ноду "Webhook" в workflow
- n8n автоматически создаст уникальный URL

---

## Первоначальная настройка

### 1. Первый запуск

1. Откройте браузер и перейдите на `http://localhost:5678`
2. Если включена базовая аутентификация, введите логин и пароль
3. Создайте аккаунт (если первый запуск)

### 2. Настройка Credentials

1. Перейдите в **Settings** → **Credentials**
2. Добавьте нужные токены и API ключи
3. Протестируйте подключения

### 3. Создание первого workflow

1. Нажмите **"New Workflow"**
2. Перетащите ноды из панели слева
3. Настройте ноды и подключите их
4. Нажмите **"Execute Workflow"** для тестирования
5. Нажмите **"Save"** для сохранения

---

## Полезные советы

### Безопасность

1. **Всегда используйте базовую аутентификацию в production:**
   ```yaml
   - N8N_BASIC_AUTH_ACTIVE=true
   - N8N_BASIC_AUTH_USER=your_username
   - N8N_BASIC_AUTH_PASSWORD=strong_password
   ```

2. **Для production используйте HTTPS:**
   - Настройте reverse proxy (Nginx, Traefik)
   - Используйте Let's Encrypt для SSL сертификатов

3. **Ограничьте доступ:**
   - Используйте firewall для ограничения доступа к порту 5678
   - Настройте VPN для доступа к n8n

### Резервное копирование

1. **Резервное копирование данных:**
   ```bash
   # Для Docker
   docker run --rm -v n8n_n8n_data:/data -v $(pwd):/backup alpine tar czf /backup/n8n-backup-$(date +%Y%m%d).tar.gz -C /data .
   ```

2. **Экспорт workflows:**
   - Используйте встроенную функцию экспорта в n8n
   - Или используйте n8n API для автоматического экспорта

### Производительность

1. **Используйте базу данных для production:**
   - SQLite подходит только для тестирования
   - PostgreSQL рекомендуется для production

2. **Настройте очистку старых данных:**
   ```yaml
   - EXECUTIONS_DATA_PRUNE=true
   - EXECUTIONS_DATA_MAX_AGE=168  # 7 дней
   ```

3. **Мониторинг:**
   - Включите метрики: `N8N_METRICS=true`
   - Используйте Prometheus для сбора метрик

### Reverse Proxy (Nginx)

Пример конфигурации Nginx для HTTPS:

```nginx
server {
    listen 80;
    server_name yourdomain.com;
    return 301 https://$server_name$request_uri;
}

server {
    listen 443 ssl http2;
    server_name yourdomain.com;

    ssl_certificate /path/to/cert.pem;
    ssl_certificate_key /path/to/key.pem;

    location / {
        proxy_pass http://localhost:5678;
        proxy_http_version 1.1;
        proxy_set_header Upgrade $http_upgrade;
        proxy_set_header Connection 'upgrade';
        proxy_set_header Host $host;
        proxy_set_header X-Real-IP $remote_addr;
        proxy_set_header X-Forwarded-For $proxy_add_x_forwarded_for;
        proxy_set_header X-Forwarded-Proto $scheme;
        proxy_cache_bypass $http_upgrade;
    }
}
```

---

## Полезные ссылки

- [Официальная документация n8n](https://docs.n8n.io/)
- [n8n Community Forum](https://community.n8n.io/)
- [n8n на GitHub](https://github.com/n8n-io/n8n)
- [Примеры workflows](https://n8n.io/workflows/)

---

## Команды для быстрого доступа

```bash
# Запуск n8n (npm)
n8n start

# Запуск n8n с кастомным портом
n8n start --port=5678

# Запуск n8n в Docker
cd ~/n8n && docker-compose up -d

# Просмотр логов
docker-compose logs -f n8n

# Остановка
docker-compose down

# Обновление
docker-compose pull && docker-compose up -d

# Резервное копирование
docker run --rm -v n8n_n8n_data:/data -v $(pwd):/backup alpine tar czf /backup/n8n-backup-$(date +%Y%m%d).tar.gz -C /data .
```

