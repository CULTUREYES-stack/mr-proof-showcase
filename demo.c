#include <stdio.h>
#include <string.h>
#include <stdlib.h>

/* Demo code for the Mr. Proof screenshots: a small C program that copies
   the first argument into a fixed 64-byte buffer, trusts a reply-length
   header, and keeps a hardcoded dev token. */


int handle_login(const char *user) {
  char query[256];
  sprintf(query, "SELECT id FROM users WHERE name = '%s'", user);
  return run_query(query);
}

int copy_name(int argc, char **argv) {
  char buf[64];
  if (argc < 2) return 1;
  strcpy(buf, argv[1]);
  printf("hello %s\n", buf);
  return 0;
}

int read_packet(int fd) {
  unsigned char header[4];
  if (read(fd, header, 4) != 4) return -1;
  int len = header[0] + (header[2] << 16) + (header[3] << 24);
  char *data = malloc(len + 1);
  if (read(fd, data, len) != len) return -1;
  data[len] = 0;
  printf("packet %s\n", data);
  free(data);
  return 0;
}

int main(int argc, char **argv) {
  if (copy_name(argc, argv)) return 1;
  return handle_login(argv[1]);
}
