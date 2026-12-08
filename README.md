BACUS SERVICE MANAGER

An independent, cross-platform service management and initialization system.

Bacus Service Manager (BSM) is an independent system software project designed to provide its own service management, process supervision and initialization infrastructure.

BSM aims to develop a unified service management architecture for UEFI, Linux and macOS.

Supported Platforms

Platform	Implementation
Linux	Independent service manager and init system
macOS	Independent user-space service manager
UEFI	EFI application and task manager

Supported Architectures

* x86 (IA32)
* x86_64 (X64)
* ARM (ARM32)
* AArch64 (ARM64)

Architecture availability depends on platform capabilities and firmware support.

Core Components

Component	Description
BACUS Core	Main system infrastructure
BSM Init	Linux initialization system
BSM Daemon	Service and process supervisor
BSM Manager	Service management interface
BSM Scheduler	Task scheduling
BSM Monitor	Process monitoring
BSM UEFI	UEFI application and task management

Features

* Independent service management architecture
* Native process supervision
* Service startup and shutdown
* Automatic service recovery
* Dependency management
* Service configuration
* Task scheduling
* Logging and monitoring
* Cross-platform design

Command Line Interface

bacus-sm list
bacus-sm start <service>
bacus-sm stop <service>
bacus-sm restart <service>
bacus-sm status <service>
bacus-sm enable <service>
bacus-sm disable <service>
bacus-sm logs <service>
bacus-sm reload

Project Architecture

bacus-service-manager/
├── CMakeLists.txt
├── README.md
├── LICENSE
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
└── tests/

Technology

* C
* CMake
* GNU-EFI
* Native operating system interfaces
* Platform-specific implementations

Platform Independence

BSM is designed to maintain its own service management engine.

It does not use systemd or OpenRC as its service management backend on Linux, nor launchd as its service management backend on macOS.

On macOS, BSM operates within Apple’s supported user-space execution model and does not replace the protected system initialization infrastructure.

On Linux, BSM aims to provide its own initialization system capable of running as PID 1.

UEFI support is implemented as standalone EFI applications rather than conventional operating-system daemons.

Development Status

Early development — Version 0.1.0

The project is under active development. Features and platform support are subject to change.

Operating System Scope

* Linux
* macOS
* UEFI

Windows is not a target platform.

License

MIT License.