
#ifndef BACUS_DAEMON_H
#define BACUS_DAEMON_H

#include <stdbool.h>
#include <sys/types.h>

typedef enum {
    BACUS_SERVICE_STOPPED,
    BACUS_SERVICE_RUNNING,
    BACUS_SERVICE_FAILED
} BacusServiceState;

typedef struct {
    char name[64];
    char executable[256];
    pid_t pid;
    BacusServiceState state;
    bool restart_on_failure;
} BacusService;

int bacus_daemon_start(BacusService *service);
int bacus_daemon_stop(BacusService *service);
int bacus_daemon_status(BacusService *service);

#endif
