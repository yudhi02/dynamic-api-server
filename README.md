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

or, if you are already inside the `build` directory:

```bash
./dynamic_api_server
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
curl localhost:8080/users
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
