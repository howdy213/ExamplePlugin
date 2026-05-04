/**
 * @file examplewidget.h
 * @brief This is an example widget. For demonstration purposes,
 * communication is separated from the UI, but in practice they can be merged.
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
#ifndef EXAMPLEWIDGET_H
#define EXAMPLEWIDGET_H
#include "WECore/def/wedef.h"
#include "WECore/plugin/wpluginmessage.h"
#include "exampledialog.h"

#include <QObject>

/**
 * @class ExampleWidget
 * @brief An example widget that demonstrates integration with the plugin system.
 */
class ExampleWidget : public QWidget {
public:
    Q_OBJECT
public:
    explicit ExampleWidget(we::WEBase *parent = nullptr);
    ~ExampleWidget();
    void handleStartCommand();
    void sendAppCommands(we::WMessage &msg);
    void handleClearCommand();
public slots:
    void initWidget();

private:
    QString data;               ///< Internal data string.
    ExampleDialog widget;       ///< Embedded example dialog.
};

#endif // EXAMPLEWIDGET_H