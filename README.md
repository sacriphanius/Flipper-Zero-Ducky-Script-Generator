# DuckyGen (Payload Studio) - Flipper Zero

[TR] **DuckyGen**, Flipper Zero cihazınız için geliştirilmiş, cihazın üzerinden doğrudan **BadUSB (DuckyScript)** payloadları oluşturmanıza, düzenlemenize ve kaydetmenize olanak tanıyan gelişmiş bir editördür.

[EN] **DuckyGen** is an advanced editor developed for Flipper Zero that allows you to create, edit, and save **BadUSB (DuckyScript)** payloads directly on the device.

---

## [TR] Özellikler | [EN] Features

### 🛠 Visual Editor
- **[TR]** Komutları (STRING, DELAY, ENTER vb.) kategorize edilmiş menülerden seçerek ekleyin.
- **[EN]** Add commands (STRING, DELAY, ENTER etc.) by selecting from categorized menus.

### 📚 Template Library
- **[TR]** Sık kullanılan BadUSB saldırıları (Powershell Admin, Notepad, Terminal vb.) için hazır şablonları anında ekleyin.
- **[EN]** Instantly add ready-made templates for common BadUSB attacks (Powershell Admin, Notepad, Terminal etc.).

### 📂 Advanced Line Management
- **[TR]** Satırları düzenleme, silme, yukarı/aşağı taşıma ve araya satır ekleme özelliği.
- **[EN]** Ability to edit, delete, move lines up/down and insert lines in between.

### ⌨️ Modifier Builder
- **[TR]** Birden fazla fonksiyon tuşunu (CTRL+ALT+DEL vb.) kolayca birleştirerek komut oluşturun.
- **[EN]** Create commands by easily combining multiple function keys (CTRL+ALT+DEL etc.).

---

## [TR] Kullanım | [EN] Usage

1. **[TR]** Uygulamayı açın ve **New Payload** seçeneği ile başlayın.
   **[EN]** Open the app and start with **New Payload**.
2. **[TR]** Hedef İşletim Sistemini (Windows, Linux, macOS, Android) seçin.
   **[EN]** Select the target Operating System.
3. **[TR]** Editör ekranında **[Add New...]** seçeneğine tıklayarak komut ekleyin.
   **[EN]** Click on **[Add New...]** in the editor screen to add commands.
4. **[TR]** Mevcut bir satıra tıklayarak **Line Actions** menüsünü açabilir, satırı silebilir veya kaydırabilirsiniz.
   **[EN]** Click on an existing line to open the **Line Actions** menu to delete or move the line.
5. **[TR]** Kaydetmek için **SAĞ** tuşa **UZUN** basın.
   **[EN]** **LONG PRESS RIGHT** button to save your script.

---

## [TR] Kurulum | [EN] Installation

1. **[TR]** Kaynak kodlarını Flipper Zero firmware dizinine (`applications_user/DuckyGen`) kopyalayın.
   **[EN]** Copy the source code to your Flipper Zero firmware directory (`applications_user/DuckyGen`).
2. **[TR]** Firmware kök dizininde şu komutu çalıştırın:
   **[EN]** Run the following command in the firmware root:
   ```bash
   ./fbt fap_ducky_gen
   ```
3. **[TR]** Oluşan `.fap` dosyasını cihazınıza yükleyin.
   **[EN]** Upload the resulting `.fap` file to your device.

---
Developed by **DuckyGen Team** for Advanced Payload Creation.
