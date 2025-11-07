FROM debian:bookworm-slim

LABEL maintainer="icsd25903@icsd.aegean.gr"
LABEL description="C++20 build environment for CICD project (Debian 12)"

ENV DEBIAN_FRONTEND=noninteractive

RUN apt-get update && \
    apt-get install -y \
    build-essential \
    g++ \
    cmake \
    git \
    && apt-get clean && \
    rm -rf /var/lib/apt/lists/*

WORKDIR /app