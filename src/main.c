
#include <stdio.h>
#include <string.h>

#ifndef BACUS_VERSION
#define BACUS_VERSION "0.1.0"
#endif

static void show_banner(void)
{
    printf("\n");
    printf("====================================\n");
    printf("       BACUS SERVICE MANAGER\n");
    printf("====================================\n");
    printf(" Version: %s\n", BACUS_VERSION);
    printf(" Independent Service Management\n");
    printf("====================================\n\n");
}

static void show_help(void)
{
    printf("Usage: bacus-sm <command>\n\n");

    printf("Available commands:\n");
    printf("  help       Display this help message\n");
    printf("  version    Display version information\n");
    printf("  platform   Display platform information\n");
    printf("  list       List registered services\n");
}

static void show_platform(void)
{
#if defined(BACUS_PLATFORM_LINUX)
    printf("Platform: Linux\n");
#elif defined(BACUS_PLATFORM_MACOS)
    printf("Platform: macOS\n");
#elif defined(BACUS_PLATFORM_UEFI)
    printf("Platform: UEFI\n");
#else
    printf("Platform: Unknown\n");
#endif
}

static void list_services(void)
{
    printf("BACUS Service Manager\n");
    printf("Registered services:\n\n");
    printf("No services registered yet.\n");
}

int main(int argc, char *argv[])
{
    if (argc < 2) {
        show_banner();
        show_help();
        return 0;
    }

    if (strcmp(argv[1], "help") == 0 ||
        strcmp(argv[1], "--help") == 0) {
        show_banner();
        show_help();
        return 0;
    }

    if (strcmp(argv[1], "version") == 0 ||
        strcmp(argv[1], "--version") == 0) {
        printf("Bacus Service Manager %s\n", BACUS_VERSION);
        return 0;
    }

    if (strcmp(argv[1], "platform") == 0) {
        show_platform();
        return 0;
    }

    if (strcmp(argv[1], "list") == 0) {
        list_services();
        return 0;
    }

    fprintf(stderr, "Unknown command: %s\n", argv[1]);
    fprintf(stderr, "Run 'bacus-sm help' for usage.\n");

    return 1;
}
