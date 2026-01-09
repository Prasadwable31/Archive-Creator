# 📦 Archive Creator

### 🛠 Technologies Used
**Language:** C Programming

## 📌 Overview

This project is practical demonstrates how to **create a `.tar` archive of a directory `/var/log` using Linux system programming** concepts in C.

The program uses the UNIX process model (`fork()` + `exec()`) to execute the `tar` command programmatically.

The project is intentionally file-based so it’s easy to understand and extend.

---

## 🎯 Learning Objective

1. Understand how Linux executes external commands internally

2. Learn the usage of fork(), execl(), and wait()

3. Create a archive without using system()

4. Follow proper UNIX design principles

---

## 🧠 Core Concept

- fork() creates a child process

- exec() replaces the child process with another program (tar)

- wait() synchronizes the parent process with the child

**UNIX Philosophy :**

_Create a process → Replace it with another program_

---

## 📂 Project Structure

```
Archive Creator/
|       
├─ archive_creator.c                    
└─ README.md
```

---

## 🧪 Tar Equivalent Shell Command

```
tar -cvf archive.tar /var/log

```

## 🔍 Explanation of execl() Arguments
```
execl("/bin/tar", "tar", "-cvf", "archive.tar", "/var/log", NULL);
```

| Argument       | Description                          |
|----------------|--------------------------------------|
| `/bin/tar`     | Absolute path of the tar executable |
| `tar`          | Program name (`argv[0]`)           |
| `-c`           | Create archive                      |
| `-v`           | Verbose output                       |
| `-f`           | Specify archive filename             |
| `archive.tar`  | Output archive file                  |
| `/var/log`     | Directory to archive                 |
| `NULL`         | End of arguments                     |

---



## 🚀 How to Compile & Run

```
gcc archive_creator.c -o archive_creator
./archive_creator
```

---
### ⚠️ Note:

- Archiving /var/log may require root permissions

- If permission is denied, run the program with sudo:


```

sudo ./archive_creator

```
---

### 📖 fork + exec Relationship

```
Parent Process
   │
   │ fork()
   ▼
Child Process ──> execl("/bin/tar", ...) ──> Tar creates archive
   │
   └── wait() by Parent
