# LZCharacterConverter - Offline Chinese Character Conversion Plugin

<p align="center">
  <a href="#english-version">English</a> | <a href="#chinese-version">中文版</a>
</p>

---

<a name="english-version"></a>
## 🇬🇧 English Version

**LZCharacterConverter** is a high-performance offline character conversion plugin for Unreal Engine. It provides seamless conversion between Simplified Chinese, Traditional Chinese, and Japanese Kanji (Shinjitai/Kyūjitai) without requiring an internet connection.

### 🚀 Key Features
* [cite_start]**Offline Conversion**: Perform character transformations locally without any external API calls[cite: 1].
* [cite_start]**14 Conversion Modes**: Supports a wide range of standards including Mainland China, Taiwan Standard, Hong Kong Variant, and OpenCC standards[cite: 7].
* [cite_start]**Idiom Localization**: Option to convert terms into regional idioms (e.g., Mainland to Taiwan terminology)[cite: 7].
* [cite_start]**Subsystem Based**: Easily accessible via the `LZCharacterConverterSubsystem` Engine Subsystem[cite: 6].

### 🛠️ Installation
1.  Navigate to your UE project folder.
2.  [cite_start]Create a folder named `Plugins` if it does not exist[cite: 3].
3.  [cite_start]Copy the `LZCharacterConverter` folder into the `Plugins` directory[cite: 3, 4].
4.  Restart Unreal Engine and ensure the plugin is enabled.

### 🎮 Blueprint Usage Guide
1.  [cite_start]**Access Subsystem**: Right-click in a Blueprint graph and search for **Get LZCharacterConverterSubsystem**[cite: 6].
2.  **Initialize**: Call the `Init Character Converter` node. [cite_start]Select your desired conversion mode from the `ELZConverterType` enum (14 types available)[cite: 7].
3.  **Execute Conversion**: Use the `Convert Characters` node. [cite_start]Input your original **String** and receive the converted result as a return value[cite: 8].

---

<a name="chinese-version"></a>
## 🇨🇳 中文版

[cite_start]**LZCharacterConverter** 是一款专为虚幻引擎设计的高性能离线字符转换插件。它支持简体中文、繁体中文以及日文汉字（新字体/旧字体）之间的无缝转换，无需联网即可使用 [cite: 1]。

### 🚀 核心特性
* [cite_start]**完全离线**：所有转换逻辑均在本地完成，无需调用任何外部接口 [cite: 1]。
* [cite_start]**14 种转换模式**：涵盖中国大陆、台湾正体、香港繁体及 OpenCC 标准 [cite: 7]。
* [cite_start]**用词差异转换**：支持不同地区的习惯用语转换（如：大陆词汇转为台湾常用词汇） [cite: 7]。
* [cite_start]**子系统架构**：通过引擎子系统 `LZCharacterConverterSubsystem` 即可轻松调用 [cite: 6]。

### 🛠️ 安装方法
1.  打开您的虚幻引擎项目根目录。
2.  [cite_start]如果不存在 `Plugins` 文件夹，请手动创建一个 [cite: 3]。
3.  [cite_start]将 `LZCharacterConverter` 文件夹复制到 `Plugins` 目录下 [cite: 3, 4]。
4.  重启虚幻编辑器并确保插件已勾选启用。

### 🎮 蓝图使用说明
1.  [cite_start]**获取子系统**：在蓝图中右键搜索并添加 **Get LZCharacterConverterSubsystem** 节点 [cite: 6]。
2.  [cite_start]**初始化转换方式**：调用 `Init Character Converter` 节点。通过 `ELZConverterType` 枚举选择 14 种转换方式之一 [cite: 7]。
3.  [cite_start]**执行转换**：调用 `Convert Characters` 节点。输入原始字符串（String），输出转换后的结果 [cite: 8]。

---

## 🤝 Community & Contribution / 社区与贡献
This plugin is part of the **《InfernoHeart》** ecosystem. Technical sharing is our core value:
本项目是 **《InfernoHeart》** 技术生态的一部分。我们相信技术共享的价值：
* Feel free to **Fork** and submit **Pull Requests**.
* Submit **Issues** for bug reports or feature requests.

## 📄 License
Licensed under [MIT License](LICENSE).