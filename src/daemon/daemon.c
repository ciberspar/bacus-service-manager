
#include "bacus/daemon.h"

#include <errno.h>
#include <signal.h>
#include <stdio.h>
#include <string.h>
#include <sys/types.h>
#include <sys/wait.h>
#include <unistd.h>

int bacus_daemon_start(BacusService *service)
{
    if (service == NULL || service->executable[0] == '\0') {
        return -1;
    }

    if (service->state == BACUS_SERVICE_RUNNING) {
        return 0;
    }

    pid_t pid = fork();

    if (pid < 0) {
        service->state = BACUS_SERVICE_FAILED;
        return -1;
    }

    if (pid == 0) {
        execl(service->executable,
              service->executable,
              (char *)NULL);

        _exit(127);
    }

    service->pid = pid;
    service->state = BACUS_SERVICE_RUNNING;

    return 0;
}

int bacus_daemon_stop(BacusService *service)
{
    if (service == NULL || service->pid <= 0) {
        return -1;
    }

    if (kill(service->pid, SIGTERM) != 0) {
        return -1;
    }

    int status;
    pid_t result;

    do {
        result = waitpid(service->pid, &status, 0);
    } while (result < 0 && errno == EINTR);

    if (result < 0) {
        return -1;
    }

    service->pid = 0;
    service->state = BACUS_SERVICE_STOPPED;

    return 0;
}

int bacus_daemon_status(BacusService *service)
{
    if (service == NULL) {
        return -1;
    }

    if (service->pid <= 0) {
        service->state = BACUS_SERVICE_STOPPED;
        return 0;
    }

    int status;
    pid_t result = waitpid(service->pid, &status, WNOHANG);

    if (result == service->pid) {
        service->pid = 0;
        service->state = BACUS_SERVICE_STOPPED;
    } else if (result < 0 && errno != EINTR) {
        service->state = BACUS_SERVICE_FAILED;
        return -1;
    }

    return 0;
}
