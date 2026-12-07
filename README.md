# Лабораторна робота №6: Використання вказівників у Windows Forms (C++/CLI)

**Виконала:** Лучко Анастасія Дмитрівна, студентка групи [4CОМ]  
**Варіант:** №7 (Аналіз продажів магазину за сім днів)

---

## 🎯 Мета роботи
Навчитися працювати зі звичайними вказівниками C++ (`*`), адресною арифметикою та розіменуванням у середовищі MS Visual Studio C++/CLI (Windows Forms) для обробки масивів даних та виведення результатів обчислень.

## 📋 Завдання (Варіант №7)
<img width="830" height="311" alt="image" src="https://github.com/user-attachments/assets/b82158bc-d067-4e06-9ab1-9a53cda94b9a" />


---

## 📸 Робота програми та опис інтерфейсу

### 1. Початковий вигляд програми
<img width="1022" height="547" alt="image" src="https://github.com/user-attachments/assets/e63c1971-8b7f-4efc-a23f-ef2c216137d2" />


### 2. Результат обчислень та аналізу даних
<img width="982" height="563" alt="Снимок экрана 2026-12-07 204237" src="https://github.com/user-attachments/assets/df09ce50-fcd7-4566-975e-29c8efbefd15" />


---

## 💻 Основний фрагмент коду

```cpp
// 1. Кнопка "Розрахувати" (button1)
private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {
    const int DAYS = 7;
    int sales[DAYS];

    array<TextBox^>^ inputs = gcnew array<TextBox^>{
        textBox1, textBox2, textBox3, textBox4, textBox5, textBox6, textBox7
    };

    int* ptr = sales; // Перший звичайний вказівник C++ на масив

    for (int i = 0; i < DAYS; i++) {
        int val;
        if (!Int32::TryParse(inputs[i]->Text->Trim(), val) || val < 0) {
            MessageBox::Show("Введіть коректне невід'ємне ціле число для Дня " + (i + 1) + "!",
                "Помилка вводу", MessageBoxButtons::OK, MessageBoxIcon::Warning);
            inputs[i]->Focus();
            return;
        }
        *(ptr + i) = val;
    }

    int totalSales = 0;
    int maxSales = *ptr;
    int maxDay = 1;

    for (int i = 0; i < DAYS; i++) {
        int current = *(ptr + i);
        totalSales += current;

        if (current > maxSales) {
            maxSales = current;
            maxDay = i + 1;
        }
    }

    double avgSales = static_cast<double>(totalSales) / DAYS;

    int daysAboveAvg = 0;
    for (int i = 0; i < DAYS; i++) {
        if (*(ptr + i) > avgSales) {
            daysAboveAvg++;
        }
    }

    int* first3Ptr = sales;      // Другий вказівник: початок масиву (перші 3 дні)
    int* last4Ptr = sales + 3;   // Третій вказівник: зміщення на 4-й день (останні 4 дні)

    int first3Sum = 0;
    for (int i = 0; i < 3; i++) {
        first3Sum += *(first3Ptr + i);
    }

    int last4Sum = 0;
    for (int i = 0; i < 4; i++) {
        last4Sum += *(last4Ptr + i);
    }

    richTextBox1->Clear();
    richTextBox1->AppendText("=== РЕЗУЛЬТАТИ АНАЛІЗУ ПРОДАЖІВ (7 ДНІВ) ===\n\n");
    richTextBox1->AppendText("• Загальна кількість проданих товарів: " + totalSales + " од.\n");
    richTextBox1->AppendText("• День із найбільшими продажами: День " + maxDay + " (" + maxSales + " од.)\n");
    richTextBox1->AppendText("• Середня кількість продажів за день: " + avgSales.ToString("F2") + " од.\n");
    richTextBox1->AppendText("• Днів із продажами вище середнього: " + daysAboveAvg + "\n");
    richTextBox1->AppendText("• Продажі за перші 3 дні: " + first3Sum + " од.\n");
    richTextBox1->AppendText("• Продажі за останні 4 дні: " + last4Sum + " од.\n\n");
    richTextBox1->AppendText("Пояснення: обчислення виконано шляхом розіменування звичайних вказівників C++.");
}

// 2. Кнопка "Очистити" (button2)
private: System::Void button2_Click(System::Object^ sender, System::EventArgs^ e) {
    textBox1->Clear();
    textBox2->Clear();
    textBox3->Clear();
    textBox4->Clear();
    textBox5->Clear();
    textBox6->Clear();
    textBox7->Clear();
    richTextBox1->Clear();
    textBox1->Focus();
}
```

---

## 📝 Висновки
Під час виконання лабораторної роботи №6 у середовищі Windows Forms (C++/CLI) я реалізувала програму аналізу продажів магазину за сім днів (варіант №7) із використанням звичайних вказівників C++. Я закріпила навички перевірки введених даних, роботи з адресною арифметикою та розіменуванням вказівників для пошуку загальної й середньої кількості продажів, дня з максимумом, кількості днів вище середнього, а також підрахунку сум за перші три та останні чотири дні з можливістю повторного запуску без перезавантаження програми.
