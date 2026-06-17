# Dependencies

This project uses the following libraries and tools.

## System Requirements

- Ubuntu 22.04+ (recommended)
- GCC 11+ (or Clang 14+)
- CMake 3.16+
- Make

Check installed versions:

```bash
g++ --version
cmake --version
make --version
```

---

## Required Packages

Install the required packages:

```bash
sudo apt update

sudo apt install -y \
build-essential \
cmake \
git \
nlohmann-json3-dev \
libasio-dev
```

---

### nlohmann/json

Used for JSON parsing and serialization.

Installed via:

```bash
sudo apt install nlohmann-json3-dev
```
### Asio

Used internally by Crow.

Installed via:

```bash
sudo apt install libasio-dev
```

---

## Verify Installation

```bash
g++ --version

cmake --version

pkg-config --modversion nlohmann_json
```

Verify Asio:

```bash
ls /usr/include/asio.hpp
```

Verify Crow:

```bash
ls third_party/Crow/include/crow.h
```

Expected output:

```text
third_party/Crow/include/crow.h
```

# Build and Run

## Create build directory

```bash
cd dynamic-api-server
mkdir build
cd build
```

## Generate build files

```bash
cmake ..
```

## Compile the project

```bash
make
```

## Run the server

From the project root:

```bash
./build/dynamic_api_server
```

The server will start on:

```text
http://localhost:8080
```

You should see a message similar to:

```text
Crow/master server is running at http://0.0.0.0:8080
```

## Test APIs

### Health Check

```bash
curl localhost:8080/health
```

### Get all users

```bash
curl localhost:8080/user
```

### Get a user

```bash
curl localhost:8080/user/1
```

### Create a user

```bash
curl -X POST localhost:8080/user \
-H "Content-Type: application/json" \
-d '{
"id":"3",
"name":"Bob",
"age":25
}'
```

### Update a user

```bash
curl -X PUT localhost:8080/user/3 \
-H "Content-Type: application/json" \
-d '{
"id":"3",
"name":"Robert",
"age":28
}'
```

### Delete a user

```bash
curl -X DELETE localhost:8080/user/3
```
