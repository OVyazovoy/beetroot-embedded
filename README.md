# Beetroot Academy: Embedded

Домашні завдання з курсу Embedded від Beetroot Academy. Один репозиторій на весь курс, на кожен урок окрема папка, гілка й pull request.

## Прогрес

Статуси: 📝 каркас готовий · ⏸️ відкладено · 🔧 у роботі · 👀 на перевірці · ✅ Done

| Урок | Тема | Статус | Pull request |
|---|---|---|---|
| 1.1 | MCU та SBC: плата, пам'ять і прошивка ESP32-S3 | ⏸️ відкладено | [PR 1](https://github.com/OVyazovoy/beetroot-embedded/pull/1) |
| 1.2 | Мультиметр, резистор і LED | 👀 на перевірці | [PR 2](https://github.com/OVyazovoy/beetroot-embedded/pull/2) |
| 1.3 | Вступ до ESP32: програма Blink | 👀 на перевірці | [PR 3](https://github.com/OVyazovoy/beetroot-embedded/pull/3) |
| 1.4 | C++ для MCU: пам'ять, макроси, enum class | 🔧 у роботі | [PR 4](https://github.com/OVyazovoy/beetroot-embedded/pull/4) |
| 1.5 | Брязкіт кнопки: 10 натискань | 📝 каркас готовий | [PR 5](https://github.com/OVyazovoy/beetroot-embedded/pull/5) |

Що саме зроблено, а що ні, видно в чек-листі в README кожного уроку.

## Структура

```text
beetroot-embedded/
├── README.md
└── lessons/
    ├── _template/
    │   └── README.md          # Заготовка README для нового уроку
    ├── lesson-1.2/
    │   ├── README.md          # Чек-лист, таблиці, розрахунки, відповіді на питання
    │   └── docs/              # Фото, скріншоти, таблиці (.xlsx/.pdf)
    └── lesson-1.3/
        ├── README.md          # Чек-лист, розрахунки, логи Serial, висновки
        ├── platformio.ini     # Файли проєкту, якщо є код
        ├── src/
        │   └── main.cpp
        └── media/             # Фото або коротке відео, за потреби
```

Уроки 1.2 і 1.3 тут як приклад: перший без коду, другий із кодом.

## Як здавати домашнє завдання

1. Створити гілку від свіжого `main`:

   ```bash
   git checkout main && git pull && git checkout -b lesson-1.3
   ```

2. Скопіювати заготовку README і записати в чек-лист усі пункти завдання:

   ```bash
   mkdir -p lessons/lesson-1.3 && cp lessons/_template/README.md lessons/lesson-1.3/
   ```

3. Виконати завдання в папці уроку, відмічаючи зроблене в чек-листі.
4. Закомітити й запушити:

   ```bash
   git add lessons/lesson-1.3
   git commit -m "Add Lesson 1.3 homework"
   git push -u origin lesson-1.3
   ```

5. На GitHub натиснути **Compare & pull request** і створити pull request у `main`. **Не мержити, поки роботу не перевірено.**
6. Прикріпити посилання на pull request у LMS Beetroot Academy. Велике відео, яке не влазить у GitHub, прикріпити файлом прямо в LMS.
7. Після статусу **Done** натиснути **Merge pull request** і переходити до наступного уроку.

## Секрети

Репозиторій публічний, тому паролі Wi-Fi, токени й ключі не комітяться. Для них є `secrets.h`, доданий у `.gitignore`.

## Корисні матеріали

- [Embedded Engineering Roadmap](https://github.com/m3y54m/embedded-engineering-roadmap)
- [Ultimate Electronics](https://ultimateelectronicsbook.com/)
- [electronics_short_guide](https://github.com/prostochell/electronics_short_guide)
