FROM debian:bookworm-slim

WORKDIR /app

RUN apt-get update && apt-get install -y \
    cmake \
    ninja-build \
    build-essential \
    g++ \
    libgtest-dev \
    git \
    && rm -rf /var/lib/apt/lists/*

