# 🚦 EuroscopeRPC

**Discord Rich Presence integration for Euroscope, VCLvACC edition.**  
Bring your ATC sessions to life with dynamic Discord status updates!

---

## ✨ Features

- 🎲 **Idle Quotes**: rotating Vietnamese quotes while not connected
  <br>
  <img src="assets/readme/idle.png" width="342" alt="Idle card: Đang ngồi uống rượu, Idling">

- 👀 **Observer Status**: "Quan sát" and the number of aircraft in range
  <br>
  <img src="assets/readme/observing.png" width="342" alt="Observing card: Quan sát, Aircraft in range: 23">

- 🛫 **Controlling Status**: callsign, frequency and aircraft tracked, with the radar badge
  <br>
  <img src="assets/readme/controlling.png" width="342" alt="Controlling card: Controlling VVTS_APP 125.500, Aircraft tracked: 4 of 23">

- 🎓 **Mentor / instructor**: "Đang hành student" for callsigns with `_M_` or `_I_`, such as VVTS_M_GND or VVHM_I_CTR, live or in sweatbox
  <br>
  <img src="assets/readme/mentor.png" width="342" alt="Mentor card: Đang hành student, Aircraft tracked: 2 of 14">

- 🔄 **1-hour streak**: the Make VCLvACC Great Again banner after 1 hour of controlling or sweatbox time, alternating the status line every 15 seconds between the aircraft count and "Making VCLvACC Great Again"
  <br>
  <img src="assets/readme/gold.png" width="342" alt="Streak card: gold banner, Controlling VVHM_CTR 132.350">

- 🔥 **On Fire!**: a flame when tracking 10 aircraft or more, with or without the streak
  <br>
  <img src="assets/readme/mainfire.png" width="342" alt="On fire card: Controlling VVTS_GND 121.900, Aircraft tracked: 11 of 30">
  <img src="assets/readme/goldfire.png" width="342" alt="Streak and on fire card: Controlling VVTS_TWR 118.700, Aircraft tracked: 12 of 31">

- 🗺️ **My Coverage Button**: links to your live controller coverage on VATSIM Radar while controlling

- 🌐 **VCLvACC Website Button**: links to `vclvacc.net` on every presence card

These are mockups of the Discord card built from the real images and the text the plugin sends. The images live in the VCLvACC Discord application, not in the DLL: see [assets/discord](assets/discord/README.md).

---

## 🚀 Getting Started

1. **Download the latest release** from the [Releases]
2. **Extract the ZIP file** to Euroscope's plugin directory.
3. **Load the plugin** in Euroscope via `Other Set > Plugins`.

---

## 🤝 Contributing

Pull requests and suggestions are welcome!  
Feel free to open an issue for bugs or feature requests.

---

## 🙏 Credits

Based on [EuroscopeRPC](https://github.com/AlexisBalzano/EuroscopeRPC) by Alexis Balzano, originally made for the French vACC.
Licence: GPLv3, as declared upstream in `src/Version.h.in`.
