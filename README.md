# 🟢 BACUS SERVICE MANAGER

## Independent Service Management & Initialization System

One engine. Three environments. Complete independence.

Bacus Service Manager (BSM) is an independent system software project designed to provide its own initialization infrastructure, service management, process supervision and task scheduling.

Built for Linux, macOS and UEFI, with a shared core and platform-specific implementations.

<p align="center">
  <img src="https://img.shields.io/badge/Version-0.1.0-16A34A?style=for-the-badge" alt="Version 0.1.0">
  <img src="https://img.shields.io/badge/Language-C-blue?style=for-the-badge" alt="Language C">
  <img src="https://img.shields.io/badge/License-MIT-green?style=for-the-badge" alt="MIT License">
  <img src="https://img.shields.io/badge/Status-Early%20Development-orange?style=for-the-badge" alt="Early Development">
</p>

⸻

🌍 Platforms

Platform	Implementation	Objective
🐧 Linux	BSM Init	Independent initialization and service management
🍎 macOS	BSM User Services	Independent user-space service management
💻 UEFI	BSM EFI	EFI applications and task management

⚙️ Core Components

Component	Responsibility
BACUS Core	Shared system infrastructure
BSM Init	Linux initialization system
BSM Daemon	Process and service supervision
BSM Manager	Service administration
BSM Scheduler	Task scheduling
BSM Monitor	Process monitoring
BSM UEFI	UEFI application management

🏗️ Architecture

              BACUS SERVICE MANAGER
                       │
                  BACUS CORE
                       │
          ┌────────────┼────────────┐
          │            │            │
       BSM Init    BSM Manager   BSM Daemon
          │            │            │
          └────────────┼────────────┘
                       │
                PLATFORM LAYER
                       │
          ┌────────────┼────────────┐
          │            │            │
        Linux        macOS         UEFI

🚀 Command Line Interface

BSM is designed around a unified command-line interface.

bacus-sm list
bacus-sm start <service>
bacus-sm stop <service>
bacus-sm restart <service>
bacus-sm status <service>
bacus-sm enable <service>
bacus-sm disable <service>
bacus-sm logs <service>
bacus-sm reload

🧩 Supported Architectures

* x86 — IA32
* x86_64 — X64
* ARM — ARM32
* AArch64 — ARM64

Actual support depends on the platform, firmware and available toolchains.

🔬 Technology

* C — Main development language
* CMake — Build system
* GNU-EFI — UEFI development
* Native interfaces — Platform integration

📁 Project Structure

bacus-service-manager/
├── include/
│   └── bacus/
├── src/
│   ├── core/
│   ├── manager/
│   ├── daemon/
│   ├── scheduler/
│   └── commands/
├── platforms/
│   ├── linux/
│   │   ├── init/
│   │   └── boot/
│   ├── macos/
│   └── uefi/
├── services/
├── config/
├── docs/
├── tests/
├── CMakeLists.txt
├── LICENSE
└── README.md

🔐 Independence

BSM aims to operate using its own service management engine.

* No systemd backend.
* No OpenRC backend.
* No launchd backend.

On Linux, BSM aims to provide its own initialization system, including PID 1 functionality.

On macOS, BSM operates within Apple’s supported user-space execution model and does not replace Apple’s protected system initialization infrastructure.

On UEFI, BSM provides standalone EFI applications and task management.

📌 Development Status

Version 0.1.0 — Early Development

BSM is currently in its initial development phase.

The core architecture, platform implementations and service management engine are under development.

🎯 Project Scope

Included	Excluded
Linux	Windows
macOS	
UEFI	

📜 License

Distributed under the MIT License.

⸻

<p align="center">
  <strong>BACUS SERVICE MANAGER</strong><br>
  Independent by design. Built from the ground up.
</p>