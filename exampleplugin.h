/**
 * @file exampleplugin.h
 * @brief Header file for the example plugin class.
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
#ifndef EXAMPLEPLUGIN_H
#define EXAMPLEPLUGIN_H
#include "exampledialog.h"
#include "examplewidget.h"

#include "WECore/plugin/wplugininterface.h"

#include <QObject>
#include <QtPlugin>

/**
 * @class ExamplePlugin
 * @brief An example plugin class that demonstrates how to extend the application.
 */
class ExamplePlugin : public QObject, public WPluginInterface {
public:
    Q_OBJECT
    Q_PLUGIN_METADATA(IID WPluginInterface_iid FILE "metadata.json")
    Q_INTERFACES(WPluginInterface)
public:
    ExamplePlugin();
    ~ExamplePlugin();
    bool init(we::WMessage &msg) override;
    void recMsg(we::WMessage &msg) override;
    virtual bool deinit(we::WMessage &msg) override;

private:
    ExampleWidget *widget = nullptr;
    QAction *action=nullptr;
};

#endif // EXAMPLEPLUGIN_H