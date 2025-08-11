# Library Management System (C++)

A system to manage **book loans, returns, and availability** for libraries using:
- **Hash Maps** for fast book lookup
- **Queues** for automated request handling
- **Stacks** for undo operations

## Features
- Add, borrow, and return books
- Maintain a queue for requests when books are unavailable
- Undo last added book (admin feature)
- Efficient search using Hash Maps

## Tech Stack
- **Language:** C++
- **Data Structures:** `unordered_map`, `stack`, `queue`

## Example Output
```
Book added: The Great Gatsby
Book added: 1984
Book added: To Kill a Mockingbird
Book borrowed: The Great Gatsby
Book not available, adding to request queue...
Book returned: The Great Gatsby
Book borrowed: The Great Gatsby
Undo add: Removing To Kill a Mockingbird

Library Collection:
1 - The Great Gatsby (Borrowed)
2 - 1984 (Available)
```

## How to Run
1. Clone this repository  
   ```bash
   git clone https://github.com/YOUR_USERNAME/library-management.git
   ```
2. Compile and run  
   ```bash
   g++ main.cpp -o library
   ./library
   ```
