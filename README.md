# Mushihimesama Futari Black Label for PlayStation Vita

<img width="4096" height="2601" alt="IMG_20261218_003110_2" src="https://github.com/user-attachments/assets/74e4fb6d-bed6-4be9-a5c8-4c839f2ecc61" />

An unofficial PlayStation Vita port of iOS **Mushihimesama Futari Black Label** (Bug Princess 2 Black Label, CAVE, version 1.0.2).

The port runs the original iOS game code on the Vita through a custom loader that recreates the parts of iOS the game needs. You can play in landscape (YOKO) with physical buttons and side wallpapers, or in portrait (TATE) with the touch screen, just like on the iPhone, or with buttons. It adds an Xbox 360-style options menu with FRAME DELAY, separate highscores for every difficulty, mode and character, the highscore of the chosen combination shown in game, and an optional Unlock All.

> This project contains **no game files**. You need your own copy of the iOS game.

## Features

<p align="center">
  <img width="255" alt="shot_005" src="https://github.com/user-attachments/assets/84020dd8-7fad-49f7-b38c-34bc3f134f52" />
  <img width="255" alt="shot_037" src="https://github.com/user-attachments/assets/0fb40714-32a9-459c-a4bd-764cc5e1ceb7" />
  <img width="255" alt="shot_004" src="https://github.com/user-attachments/assets/435fd30c-7533-4c41-b01b-3429834df31b" />
</p>

* **Full game:** Original, Maniac and God, in All Stages and Score Attack, with the four iOS difficulties (Novice, Normal, Hard and Hell, the arcade difficulty), every stage and boss, and the God mode True Last Boss, **Spiritual Larsa** (God mode, all stages cleared without losing a life).
* **Boss Rush** (Bug Princess 1 and 2) is always available, with no daily limit.
* **Custom Shop works offline.** Apple's store for this version of the game no longer exists, so the port's own store completes every item at no cost (all modes, Custom Options, Boss Rush...), and *Restore* gives them back on a new save.
* **60 FPS.** During gameplay the CPU runs at **444 MHz**, an official Vita clock speed (no overclocking plugin needed). Menus run at 333 MHz and go up to 444 MHz while they need it.
* **YOKO (Landscape):**

  * Physical controls that move Reco and Palm at the arcade game's own speed, with the values of the arcade / Xbox 360 Black Label, including the slower focused movement.
  * Arcade Focused Shot timing: holding Shot switches to the focused shot / laser after 16 frames, as on the arcade board; a tap fires a normal burst.
  * The playfield is zoomed to fill the screen height during play.
  * **16 side wallpapers** (SELECT + R), plus a menu bezel.
* **TATE (Portrait):** turn the Vita either way (SELECT + L) and play with the touch screen, as on the iPhone, or with buttons: the Vita's stick and d-pad turn with the screen, and a Bluetooth controller works held upright. With buttons, the arcade Focused Shot timing applies too. A portrait bezel is shown above and below the game.
* **Options Menu** (press SELECT), styled after the Xbox 360 version's controller screen:

  * Assign Shot, Bomb, Rapid Shot, Auto Shot and Shot Change to any of × ○ □ △ L R.
  * **FRAME DELAY** (see below).
  * **UNLOCK ALL** (see below).
  * **HIGHSCORES** screen (see below).
* **The game's own slowdown is kept** (the iOS *Wait Control* option), as on the original.
* **Touch screen always works.** In YOKO and TATE, the on-screen touch icons hide while you use the buttons or a controller and come back when you touch the screen.
* **Screenshots:** **L + R + SELECT** saves a PNG to `ux0:data/futaribl/shots/`.
* **LiveArea Manual:** 22 pages covering story, controls, ship types, modes and scoring.

### FRAME DELAY

How many frames pass between pressing a button and seeing the result, named like the Xbox 360 version's option:

|Setting|Delay|Notes|
|-|-|-|
|**3V (SLOW)**|3 frames|Default. Always smooth.|
|**2V (PCB)**|about 2 frames|The delay of the arcade board.|
|**1V (FAST)**|1 frame when possible|Each frame is shown as soon as it is ready. This only works when the frame is finished within one screen refresh; in heavy moments the port falls back to 2 frames until the game is light again, so 1V is "1 frame when possible, 2 when not".|

The change takes effect the next time the game starts.

### Highscores

<p align="center">
  <img width="255" alt="shot_018" src="https://github.com/user-attachments/assets/d8130845-09f1-4f23-b38c-ea4d0025ff4b" />
  <img width="255" alt="shot_027" src="https://github.com/user-attachments/assets/57b469eb-2827-4924-8afe-6262a1e24540" />
  <img width="255" alt="shot_022" src="https://github.com/user-attachments/assets/b2b4eb0a-61da-4c39-a1c7-6697eb410956" />
</p>

* Records are kept **separately for every difficulty, mode and character** (the iOS game keeps only one per mode): 24 for All Stages and 120 for Score Attack (one per stage). They are saved in `ux0:data/futaribl/records.dat`; deleting that file deletes only these records, not your unlocks or settings.
* **In game, HIGH shows the record of the combination you are playing**: the difficulty, mode and character of All Stages, or the stage too in Score Attack.
* The **HIGHSCORES** screen in the options menu shows the best All Stages score of each combination, Reco and Palm: **L / R** change the difficulty, **Left / Right** the mode. Each row shows the score, where the game ended and the date.
* **Only the first credit counts.** In this version, continuing starts the score again from 0. A record keeps the score of your first credit and where that credit ended, so **ALL always means a one-credit clear (1CC)**. What you score after continuing is not recorded.
* Where the game ended uses the arcade ranking's notation: *Stage 1–5*, *S1 Boss … S4 Boss*, *S5 Boss1* (Larsa), *S5 Boss2* (Spiritual Larsa) and *ALL*.
* **Custom Options:** as in the iOS game, a game played with any Custom Option on is not recorded.
* **△** resets the highscores of one difficulty or of all of them, after a confirmation.
* A score appears once the game saves it (at Game Over or after the ending), only when it beats the previous record.

### Unlock All

* **ON:** every mode and stage is open and you get 10 credits (FREE PLAY), from a new save too. No "unlocked" notices are shown.
* Your save data is **never changed** by this option: turn it **OFF** and your real progress comes back. A mode you really unlock while the option is ON is still saved.
* The change takes effect the next time the game starts.

## Controls

<p align="center">
  <img width="255" alt="shot_040" src="https://github.com/user-attachments/assets/6988dda6-0ca1-45f1-afd8-d33d5d99c1bf" />
  <img width="255" alt="shot_007" src="https://github.com/user-attachments/assets/f335cbfe-f4ba-4a85-aa3b-3f18c9ab7577" />
  <img width="255" alt="shot_042" src="https://github.com/user-attachments/assets/869813b7-fa2d-4c69-85f8-170cfa431ab0" />
</p>

Default buttons. All of them except START and SELECT can be changed in the options menu.

|Button|In play|
|-|-|
|Left stick / D-pad|Move|
|×|Shot (hold: focused shot / laser)|
|○|Bomb|
|□|Rapid Shot (the arcade C button: tap for one shot, hold for automatic fire)|
|△|Auto Shot on / off (the iOS automatic fire)|
|R|Shot Change (the iOS shot / laser switch; with Auto Shot on)|
|START|Pause|
|SELECT|Options Menu|
|SELECT + R|Next wallpaper (1–16, OFF), YOKO only|
|SELECT + L|Screen: YOKO → TATE 1 → TATE 2|
|SELECT + △|TATE: turn the Vita's stick and d-pad with the screen, or not (see below)|
|L + R + SELECT|Screenshot|

|Screen|Buttons|
|-|-|
|Menus|Stick or d-pad: move the pointer; × touches where it points.|
|Pause|START or ○: Resume. ×: pointer on Quit.|
|"Quit Game?"|×: Yes. ○: No.|
|"Continue?"|START or ×: Yes. ○: No.|
|Stage results|×: next.|

* **TATE 1:** the Vita is turned right, with the d-pad on top. **TATE 2:** the Vita is turned left. Move the ship by dragging anywhere on the screen, or with buttons:

  * The Vita's own **left stick and d-pad are turned with the screen**: up moves your ship up on the screen. × ○ □ △ are not turned; assign them as you like in the options menu.
  * A **Bluetooth controller** added by a plugin as an extra controller (ds34vita, VitaControl, X1Vita...) is never turned, so it works as expected when held upright.
  * If your plugin merges the controller into the Vita's own buttons and your ship moves sideways when you push up, press **SELECT + △** once to stop turning the stick and d-pad (and again to turn them back). The choice is saved.
  * With buttons, holding Shot switches to the focused shot / laser after 16 frames, as in YOKO; with the touch screen it works as on the iPhone.
* **Auto Shot** starts **ON in TATE** (as on the iPhone) and **OFF in YOKO**.
* Settings are saved in `ux0:data/futaribl/` (`options.txt`, `orient.txt`, `bezel.txt`).

## Requirements

<img width="4096" height="2350" alt="IMG_20261218_005437_2" src="https://github.com/user-attachments/assets/277669e4-98ce-4260-bcad-5b28ddc91e11" />

* A PlayStation Vita with HENkaku / h-encore / Ensō. Tested on PCH-2000 and PCH-1000, both on firmware 3.60 with Ensō.
* **kubridge v0.3.1 Hotfix** installed (`ur0:tai/kubridge.skprx` listed under `*KERNEL` in `ur0:tai/config.txt`).
* **libshacccg.suprx** extracted to `ur0:data/` (required by vitaGL).
* Your own copy of **Mushihimesama Futari Black Label (Bug Princess 2 Black Label) 1.0.2 for iOS** (`.ipa`). The game executable inside it must be decrypted.

  * Apps downloaded from the App Store are locked to the Apple account that bought them (FairPlay encryption), and that locked code cannot run on the Vita.
  * The port checks this on first launch and tells you if your copy is encrypted or a different version.

## Installation

<img width="4096" height="2628" alt="IMG_20261218_004641_2" src="https://github.com/user-attachments/assets/9ccf3457-431b-4068-b173-3b13210edbde" />

No PC tools are needed: the port prepares the game files by itself on the first launch.

1. **Extract the IPA.** It is a ZIP file: rename it to `.zip` if needed and extract it. Inside, open `Payload/Mushi2BL.app/`.
2. **Copy the game data.** Copy the whole contents of `Mushi2BL.app/` to `ux0:data/futaribl/app/` on your Vita (for example with VitaShell over USB or FTP). **Important:** if using FTP with apps like FileZilla go to Transfer → Transfer type → Binary (or Settings → Transfers → File Types → uncheck "Treat files without extension as ASCII file").
3. **Install the VPK.** Install `MushihimesamaFutariBL.vpk` with VitaShell.
4. **Launch** Mushihimesama Futari BL from the LiveArea. On the first launch the port converts the game executable into `game.bin`. This takes a few seconds and only happens once.

The final layout on your memory card should be:

```
ux0:data/futaribl/
├── app/              (contents of Mushi2BL.app, copied by you)
├── game.bin          (created on the first launch)
├── Documents/        (save data, created automatically)
├── records.dat       (highscores, created automatically)
├── options.txt       (created automatically)
└── log.txt           (created automatically)
```

If something goes wrong, the error is shown on screen and saved in `ux0:data/futaribl/log.txt`.

## Custom bezels (optional)

The bezels are included in the VPK. To use your own artwork, place a PNG with the same name in `ux0:data/futaribl/`; it takes priority over the built-in one.

* `bezel1.png` … `bezel16.png`: YOKO gameplay wallpapers. 960×544; the game covers x 276–683, leaving 276 px of artwork on each side.
* `bezel_menu.png`: YOKO menus. 960×544, with 299 px of artwork on each side.
* `bezel_vertical.png`: TATE. 544×960 (portrait). Only the top and bottom 72 px are shown.

## How the port works

<p align="center">
  <a href="https://www.youtube.com/watch?v=PLuXpwWfzg0">
    <img width="640" alt="Watch Gameplay Video on YouTube" src="https://github.com/user-attachments/assets/6cc0d970-a961-4f01-a431-499329efaee7" />
  </a>
  <br>
  <em>Click the image above to watch 60 FPS gameplay on YouTube</em>
</p>

Mushihimesama Futari Black Label for iOS is an ARMv7 program written in Objective-C, using OpenGL ES 1.1, OpenAL, AudioUnit, UIKit and StoreKit. The Vita has the same CPU architecture (32-bit ARMv7), so the original machine code runs natively. The port rebuilds the environment around it.

* **Loader.** On the first launch the port extracts the ARMv7 part of the iOS executable and converts it into a simple image (`game.bin`), with its relocations and the list of system functions it imports. The loader maps the image into executable memory through kubridge, applies the relocations and connects every import to a Vita implementation.
* **Objective-C runtime.** A small, thread-safe Objective-C runtime reads the game's own classes, methods and selectors and handles message sending (with a lookup cache), retain/release and autorelease pools.
* **iOS frameworks.** The parts of Foundation, UIKit, CoreGraphics, QuartzCore, AudioToolbox and StoreKit that the game uses are reimplemented in C.
* **Graphics.** The game's OpenGL ES 1.1 calls go through **vitaGL**. The game draws its 320×480 screen at native resolution into an offscreen buffer, which the port scales once to the Vita screen: zoomed in YOKO, rotated in TATE. The bezels, the pointer and the options menu are composed around and over it.
* **Sprites.** Black Label can show thousands of bullets at once. The busiest parts of the game's sprite drawing (building each sprite, the sprite list, its sorting, and handing the vertices to the GPU) are replaced by native code that does exactly the same work, checked against the game's own code.
* **Physical controls.** The game was made for touch only. The port feeds the buttons into the game's own input functions, as the arcade A / B / C buttons, and moves the ship with the arcade speed of the current character.
* **Audio.** The music streams through a reimplemented AudioUnit and the sound effects go through OpenAL; both are mixed at 48 kHz in software on their own CPU core, costing well under 1 ms per frame.
* **Save data.** Saves are written atomically, with a backup copy, to `ux0:data/futaribl/Documents/`, and pass the game's own integrity check as on iOS.

## Known limitations

* Online features (rankings, news, Game Center, Twitter) do not work: their servers no longer exist.
* The slowdowns of the original game are kept, as on iOS (Wait Control option).
* With thousands of bullets on screen (God mode, Hell), a frame can occasionally take a little longer than 1/60 s. The time goes into the game's own code; with Wait Control off you may notice a short stutter in the busiest moments.
* FRAME DELAY 1V cannot always hold 1 frame (see above).
* Taking a screenshot pauses the game for a second or two while the PNG is saved.

## Changelog

### 1.0

* First release.

## Credits

* **Mushihimesama Futari Black Label / Bug Princess 2 Black Label** © 2006, 2012 CAVE Interactive CO., LTD. All rights reserved. This is an unofficial, non-commercial fan project, not affiliated with or endorsed by CAVE.
* Game facts used in this port (Highscores notation, arcade speeds and timings) were checked against the arcade/Xbox 360 version 1.5 with Black Label, the *Mushihimesama Futari Black Label X Deathsmiles Mega Black Label Official DVD Guide* and [shmups.wiki](https://shmups.wiki/library/Mushihimesama_Futari).
* **VitaSDK** and the Vita homebrew community.
* **vitaGL** by Rinnegatamante.
* **kubridge** by bythos14.
* **stb\_image, stb\_truetype and stb\_image\_write** by Sean Barrett (public domain / MIT).
* **Fonts:** Liberation Sans Bold (SIL Open Font License) and IPAGothic (IPA Font License); license files are included in the VPK.
* **touchHLE**, used as a reference to compare the port's behaviour with the original game.
* Port by nahucirujano.
