# ⚙️ Processes Mini-Tasks (C)

## 1. Simple Fork Demo

**Task:**

Write a program that:

- Calls `fork()`
- Parent prints: `"I am parent with pid X"`
- Child prints: `"I am child with pid X and parent Y"`

**Goal:** Understand process creation and PID differences.

---

## 2. Fork Multiple Children

**Task:**

Write a program that:

- Creates **5 child processes** using `fork()`
- Each child prints its **index and PID**
- Parent prints `"All children created"`

**Goal:** Understand loop + `fork()` behavior.

---

## 3. Execute External Program (`execv`)

**Task:**

Write a program that:

- Uses `fork()`
- Child executes `/bin/ls` using `execv`
- Parent prints `"Listing finished"`

**Goal:** Understand process replacement using `exec`.

---

## 4. Pass Arguments to `execv`

**Task:**

Write a program where:

- Parent forks a child
- Child executes `/bin/echo` using `execv`
- Pass `"Hello from exec"` as an argument

**Goal:** Understand argument arrays in `execv`.

---

## 5. Build Your Own Mini Shell

**Task:**

Write a simple shell program that:

- Reads a command from the user (`ls`, `pwd`, etc.)
- Uses `fork()` + `execv()` to run the command
- Repeats until the user types `"exit"`

**Goal:** Combine input handling with `fork` and `exec`.

---

## 6. Fork + File Processing

**Task:**

Write a program that:

- Parent reads a text file
- Forks a child process
- Child counts the **number of words**
- Parent counts the **number of lines**

**Goal:** Divide work between processes.

---

## 7. Parallel Command Runner

**Task:**

Write a program that:

- Accepts several commands from the command line
- Runs each command in a **separate child process** using `fork()` + `execv()`
- Parent waits for all children to finish

**Example Usage**

```bash
./runner ls pwd date
```

**Goal:** Understand parallel process execution.