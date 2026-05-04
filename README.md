# ExamplePlugin

示例 Qt 插件，用于演示 **WidgetExplorer** 框架。  
它接收来自宿主应用程序的消息，显示一个对话框，并将接收到的消息内容附加到文本区域中。

## 特性

- 实现了 `WPluginInterface` 接口，支持动态插件加载。
- 向宿主的部件管理器注册一个自定义组件（`ExampleWidget`）。
- 响应通过事件总线发送的ExamplePlugin.Append命令

## 依赖项

- **Qt6**（Core、GUI、Widgets）（需要 C++20）
- **WECore**  宿主应用程序的核心库，假定位于项目相对路径 `../../deps/WECore` 下

## 编译

见[WidgetExplorer](https://github.com/howdy213/WidgetExplorer)项目


## 许可证

本项目采用 Apache License 2.0 许可  
详情请参见 [LICENSE](LICENSE) 文件

