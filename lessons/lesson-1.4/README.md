# Урок 1.4: C++ для MCU, пам'ять, макроси, enum class

Шість невеликих програм для ESP32-S3: як вибір типів і засобів C++ впливає на пам'ять і результат.

## Чек-лист

**🌱 Beet Seed (обов'язково)**

- [ ] `table_bad`: `std::vector<int>`, size і capacity після кожного додавання
- [ ] `table_good`: `std::array<int, 5>`, виведено `sizeof`
- [ ] `macro_bad`: виведено `AREA_BAD(2 + 3, 4)`, у коментарі є очікуваний результат
- [ ] `macro_good`: виведено `area(2 + 3, 4)`
- [ ] `mode_enum`: назви режимів виведено через `switch`
- [ ] Байти `std::array<int, 5>` пораховано вручну
- [ ] Байти буфера vector у купі пораховано вручну
- [ ] Підстановку в `AREA_BAD(2 + 3, 4)` розписано вручну
- [ ] Таблицю RAM, Flash і Serial заповнено
- [ ] Різницю пояснено, 2–3 речення

**🌿 Beet Sprout (поглиблений)**

- [ ] `states_table`: таблиця режимів у `constexpr std::array`, коди 0, 1, 2
- [ ] Функція шукає назву за режимом циклом по таблиці
- [ ] Назву й код кожного режиму виведено
- [ ] RAM і Flash записано

**🌳 Mighty Beet (за бажанням)**

- [ ] Різницю RAM і Flash між `mode_enum` та `states_table` пораховано
- [ ] Пояснено, що змінилося, що ні й чому, 3–5 речень
- [ ] Написано, чого звіт Memory не показує, одне речення

**Здача**

- [ ] У файлах немає паролів і токенів, у фото немає геолокації
- [ ] Pull request переведено з Draft у Ready for review
- [ ] Посилання прикріплено в LMS

## Як запустити

Плата ESP32-S3 N16R8, лише USB, порт COM. Замість `table_bad` підставити потрібну програму.

```bash
pio run -e table_bad -t upload && pio device monitor
```

RAM і Flash видно наприкінці збірки: `pio run -e table_bad`.

| Програма | Код |
|---|---|
| `table_bad` | [src/table_bad/main.cpp](src/table_bad/main.cpp) |
| `table_good` | [src/table_good/main.cpp](src/table_good/main.cpp) |
| `macro_bad` | [src/macro_bad/main.cpp](src/macro_bad/main.cpp) |
| `macro_good` | [src/macro_good/main.cpp](src/macro_good/main.cpp) |
| `mode_enum` | [src/mode_enum/main.cpp](src/mode_enum/main.cpp) |
| `states_table` | [src/states_table/main.cpp](src/states_table/main.cpp) |

## 🌱 Beet Seed

### Розрахунки вручну

| Що | Формула | Результат |
|---|---|---|
| `std::array<int, 5>` | елементи × sizeof(int) | |
| Буфер vector у купі | capacity × sizeof(int) | |

`AREA_BAD(2 + 3, 4)`:

- Після підстановки:
- Результат:
- Мало бути:

### vector і array

| Програма | RAM, байт | Flash, байт | Вивід Serial |
|---|---|---|---|
| `table_bad` | | | |
| `table_good` | | | |

### У чому різниця

## 🌿 Beet Sprout

| Програма | RAM, байт | Flash, байт | Вивід Serial |
|---|---|---|---|
| `states_table` | | | |

## 🌳 Mighty Beet

| Програма | RAM, байт | Flash, байт |
|---|---|---|
| `mode_enum` | | |
| `states_table` | | |
| Різниця | | |

### Що змінилося, що ні й чому

### Чого звіт Memory не показує

## Висновки
