#pragma once

namespace L6 {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Сводка для MyForm
	/// </summary>
	public ref class MyForm : public System::Windows::Forms::Form
	{
	public:
		MyForm(void)
		{
			InitializeComponent();
			//
			//TODO: добавьте код конструктора
			//
		}

	protected:
		/// <summary>
		/// Освободить все используемые ресурсы.
		/// </summary>
		~MyForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Label^ label1;
	protected:
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::Label^ label4;
	private: System::Windows::Forms::Label^ label5;
	private: System::Windows::Forms::Label^ label6;
	private: System::Windows::Forms::Label^ label7;
	private: System::Windows::Forms::TextBox^ textBox1;
	private: System::Windows::Forms::TextBox^ textBox2;
	private: System::Windows::Forms::TextBox^ textBox3;
	private: System::Windows::Forms::TextBox^ textBox4;
	private: System::Windows::Forms::TextBox^ textBox5;
	private: System::Windows::Forms::TextBox^ textBox6;
	private: System::Windows::Forms::TextBox^ textBox7;
	private: System::Windows::Forms::RichTextBox^ richTextBox1;
	private: System::Windows::Forms::Button^ button1;
	private: System::Windows::Forms::Button^ button2;

	private:
		/// <summary>
		/// Обязательная переменная конструктора.
		/// </summary>
		System::ComponentModel::Container ^components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Требуемый метод для поддержки конструктора — не изменяйте 
		/// содержимое этого метода с помощью редактора кода.
		/// </summary>
		void InitializeComponent(void)
		{
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->label5 = (gcnew System::Windows::Forms::Label());
			this->label6 = (gcnew System::Windows::Forms::Label());
			this->label7 = (gcnew System::Windows::Forms::Label());
			this->textBox1 = (gcnew System::Windows::Forms::TextBox());
			this->textBox2 = (gcnew System::Windows::Forms::TextBox());
			this->textBox3 = (gcnew System::Windows::Forms::TextBox());
			this->textBox4 = (gcnew System::Windows::Forms::TextBox());
			this->textBox5 = (gcnew System::Windows::Forms::TextBox());
			this->textBox6 = (gcnew System::Windows::Forms::TextBox());
			this->textBox7 = (gcnew System::Windows::Forms::TextBox());
			this->richTextBox1 = (gcnew System::Windows::Forms::RichTextBox());
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->button2 = (gcnew System::Windows::Forms::Button());
			this->SuspendLayout();
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Location = System::Drawing::Point(62, 40);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(49, 16);
			this->label1->TabIndex = 0;
			this->label1->Text = L"День 1";
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Location = System::Drawing::Point(62, 79);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(49, 16);
			this->label2->TabIndex = 1;
			this->label2->Text = L"День 2";
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Location = System::Drawing::Point(62, 119);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(49, 16);
			this->label3->TabIndex = 2;
			this->label3->Text = L"День 3";
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->Location = System::Drawing::Point(62, 160);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(49, 16);
			this->label4->TabIndex = 3;
			this->label4->Text = L"День 4";
			// 
			// label5
			// 
			this->label5->AutoSize = true;
			this->label5->Location = System::Drawing::Point(62, 199);
			this->label5->Name = L"label5";
			this->label5->Size = System::Drawing::Size(49, 16);
			this->label5->TabIndex = 4;
			this->label5->Text = L"День 5";
			// 
			// label6
			// 
			this->label6->AutoSize = true;
			this->label6->Location = System::Drawing::Point(62, 240);
			this->label6->Name = L"label6";
			this->label6->Size = System::Drawing::Size(49, 16);
			this->label6->TabIndex = 5;
			this->label6->Text = L"День 6";
			// 
			// label7
			// 
			this->label7->AutoSize = true;
			this->label7->Location = System::Drawing::Point(62, 280);
			this->label7->Name = L"label7";
			this->label7->Size = System::Drawing::Size(49, 16);
			this->label7->TabIndex = 6;
			this->label7->Text = L"День 7";
			// 
			// textBox1
			// 
			this->textBox1->Location = System::Drawing::Point(112, 37);
			this->textBox1->Name = L"textBox1";
			this->textBox1->Size = System::Drawing::Size(122, 22);
			this->textBox1->TabIndex = 7;
			// 
			// textBox2
			// 
			this->textBox2->Location = System::Drawing::Point(112, 73);
			this->textBox2->Name = L"textBox2";
			this->textBox2->Size = System::Drawing::Size(122, 22);
			this->textBox2->TabIndex = 8;
			// 
			// textBox3
			// 
			this->textBox3->Location = System::Drawing::Point(112, 113);
			this->textBox3->Name = L"textBox3";
			this->textBox3->Size = System::Drawing::Size(122, 22);
			this->textBox3->TabIndex = 9;
			// 
			// textBox4
			// 
			this->textBox4->Location = System::Drawing::Point(112, 154);
			this->textBox4->Name = L"textBox4";
			this->textBox4->Size = System::Drawing::Size(122, 22);
			this->textBox4->TabIndex = 10;
			// 
			// textBox5
			// 
			this->textBox5->Location = System::Drawing::Point(112, 196);
			this->textBox5->Name = L"textBox5";
			this->textBox5->Size = System::Drawing::Size(122, 22);
			this->textBox5->TabIndex = 11;
			// 
			// textBox6
			// 
			this->textBox6->Location = System::Drawing::Point(112, 234);
			this->textBox6->Name = L"textBox6";
			this->textBox6->Size = System::Drawing::Size(122, 22);
			this->textBox6->TabIndex = 12;
			// 
			// textBox7
			// 
			this->textBox7->Location = System::Drawing::Point(112, 277);
			this->textBox7->Name = L"textBox7";
			this->textBox7->Size = System::Drawing::Size(122, 22);
			this->textBox7->TabIndex = 13;
			// 
			// richTextBox1
			// 
			this->richTextBox1->Location = System::Drawing::Point(459, 37);
			this->richTextBox1->Name = L"richTextBox1";
			this->richTextBox1->Size = System::Drawing::Size(358, 215);
			this->richTextBox1->TabIndex = 14;
			this->richTextBox1->Text = L"";
			// 
			// button1
			// 
			this->button1->Location = System::Drawing::Point(459, 313);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(165, 67);
			this->button1->TabIndex = 15;
			this->button1->Text = L"Розрахувати";
			this->button1->UseVisualStyleBackColor = true;
			this->button1->Click += gcnew System::EventHandler(this, &MyForm::button1_Click);
			// 
			// button2
			// 
			this->button2->Location = System::Drawing::Point(666, 313);
			this->button2->Name = L"button2";
			this->button2->Size = System::Drawing::Size(151, 67);
			this->button2->TabIndex = 16;
			this->button2->Text = L"Очистити";
			this->button2->UseVisualStyleBackColor = true;
			this->button2->Click += gcnew System::EventHandler(this, &MyForm::button2_Click);
			// 
			// MyForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(936, 465);
			this->Controls->Add(this->button2);
			this->Controls->Add(this->button1);
			this->Controls->Add(this->richTextBox1);
			this->Controls->Add(this->textBox7);
			this->Controls->Add(this->textBox6);
			this->Controls->Add(this->textBox5);
			this->Controls->Add(this->textBox4);
			this->Controls->Add(this->textBox3);
			this->Controls->Add(this->textBox2);
			this->Controls->Add(this->textBox1);
			this->Controls->Add(this->label7);
			this->Controls->Add(this->label6);
			this->Controls->Add(this->label5);
			this->Controls->Add(this->label4);
			this->Controls->Add(this->label3);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->label1);
			this->Name = L"MyForm";
			this->Text = L"MyForm";
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {
		const int DAYS = 7;
		int sales[DAYS];

		// Збираємо текстові поля в масив дескрипторів для зручної перевірки вводу
		array<TextBox^>^ inputs = gcnew array<TextBox^>{
			textBox1, textBox2, textBox3, textBox4, textBox5, textBox6, textBox7
		};

		int* ptr = sales; // Перший звичайний вказівник C++ на масив

		// Перевірка введених даних та запис у масив через розіменування вказівника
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

		// 1. Загальна кількість продажів та пошук дня з максимумом через вказівник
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

		// 2. Середня кількість продажів за день
		double avgSales = static_cast<double>(totalSales) / DAYS;

		// 3. Кількість днів, коли продажі перевищували середнє значення
		int daysAboveAvg = 0;
		for (int i = 0; i < DAYS; i++) {
			if (*(ptr + i) > avgSales) {
				daysAboveAvg++;
			}
		}

		// 4. Загальна кількість продажів за перші 3 дні та останні 4 дні (через окремі вказівники)
		int* first3Ptr = sales;      // Другий вказівник: на 1-й день
		int* last4Ptr = sales + 3;   // Третій вказівник: на 4-й день (арифметика вказівників)

		int first3Sum = 0;
		for (int i = 0; i < 3; i++) {
			first3Sum += *(first3Ptr + i);
		}

		int last4Sum = 0;
		for (int i = 0; i < 4; i++) {
			last4Sum += *(last4Ptr + i);
		}

		// Виведення результатів і пояснення у richTextBox1
		richTextBox1->Clear();
		richTextBox1->AppendText("=== РЕЗУЛЬТАТИ АНАЛІЗУ ПРОДАЖІВ (7 ДНІВ) ===\n\n");
		richTextBox1->AppendText("• Загальна кількість проданих товарів: " + totalSales + " од.\n");
		richTextBox1->AppendText("• День із найбільшими продажами: День " + maxDay + " (" + maxSales + " од.)\n");
		richTextBox1->AppendText("• Середня кількість продажів за день: " + avgSales.ToString("F2") + " од.\n");
		richTextBox1->AppendText("• Днів із продажами вище середнього: " + daysAboveAvg + "\n");
		richTextBox1->AppendText("• Продажі за перші 3 дні: " + first3Sum + " од.\n");
		richTextBox1->AppendText("• Продажі за останні 4 дні: " + last4Sum + " од.\n\n");
		
	}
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
};
}
