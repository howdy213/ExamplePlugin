/**
 * @file examplewidget.cpp
 * @brief Implementation file for the example widget.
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
#include "examplewidget.h"
#include "WECore/widget/wwidgetmanager.h"
#include "exampledialog.h"

#include "WECore/plugin/wplugindata.h"

#include <QWidget>
#include <windows.h>

using namespace we::Consts;
using namespace we;

/**
 * @brief Constructs the ExampleWidget.
 * @param parent The parent WEBase object (unused in current implementation).
 */
ExampleWidget::ExampleWidget(WEBase *parent) {
    Q_UNUSED(parent);
    PClass->widgetManager()->subscribe(
        "ExamplePlugin.Append", this, (SubscribeFunc)[this](const WEvent &event) {
            auto data = event.msg;
            sendAppCommands(data);
        });
}

/**
 * @brief Destroys the ExampleWidget.
 */
ExampleWidget::~ExampleWidget() {
    // Unsubscribe from the topic
}

/**
 * @brief Handles the start command: shows or raises the embedded dialog.
 */
void ExampleWidget::handleStartCommand() {
    if (widget.isHidden())
        widget.show();
    else
        widget.activateWindow();
}

/**
 * @brief Sends a command to the embedded dialog.
 * @param msg The message containing the command string.
 */
void ExampleWidget::sendAppCommands(WMessage &msg) {
    widget.appCommand(msg.command);
}

/**
 * @brief Clears the command text and shows the dialog.
 */
void ExampleWidget::handleClearCommand() {
    widget.setCommand(data);
    if (widget.isHidden())
        widget.show();
    else
        widget.activateWindow();
}

/**
 * @brief Initializes the widget by setting its metadata.
 */
void ExampleWidget::initWidget() {
    PClass->widgetManager()->setAttr(this, Widget::Name, "ExampleWidget");
}