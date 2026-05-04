/**
 * @file exampledialog.cpp
 * @brief Implementation file for the example dialog.
 * @author howdy213
 * @date 2026-05-04
 * @version 2.0.0
 *
 * @copyright Copyright 2025-2026 howdy213
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *     http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 */
#include "exampledialog.h"
#include "ui_exampledialog.h"

#include <Windows.h>

/**
 * @brief Constructs an ExampleDialog.
 * @param parent The parent widget.
 */
ExampleDialog::ExampleDialog(QWidget *parent) : ui(new Ui::ExampleDialog) {
    Q_UNUSED(parent);
    ui->setupUi(this);
}

/**
 * @brief Destroys the ExampleDialog.
 */
ExampleDialog::~ExampleDialog() { delete ui; }

/**
 * @brief Sets the command text in the dialog's text edit.
 * @param str The text to set.
 */
void ExampleDialog::setCommand(QString str) {
    ui->textEdit->setText(str);
}

/**
 * @brief Appends a command string to the existing text.
 * @param str The string to append.
 */
void ExampleDialog::appCommand(QString str) {
    QString org = ui->textEdit->toPlainText();
    str = org + str;
    ui->textEdit->setText(str);
}