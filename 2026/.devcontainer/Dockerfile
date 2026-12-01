FROM mcr.microsoft.com/devcontainers/base:ubuntu-24.04

ARG DEBIAN_FRONTEND=noninteractive
ARG CMAKE_VERSION=4.0.4
ARG NINJA_VERSION=1.13.1
ARG DOXYGEN_VERSION=1.14.0

WORKDIR /tmp

RUN sed -i 's|http://archive.ubuntu.com|https://archive.ubuntu.com|g; s|http://security.ubuntu.com|https://security.ubuntu.com|g' \
        /etc/apt/sources.list.d/ubuntu.sources \
    && apt-get -qq update \
    && apt-get -qq --no-install-recommends install -y \
    build-essential \
    bzip2 \
    ca-certificates \
    clang \
    clangd \
    clang-format \
    git \
    gpg \
    graphviz \
    lcov \
    libclang-dev \
    libjson-xs-perl \
    libssl-dev \
    locales \
    nano \
    python3-full \
    python3-pip \
    python3-setuptools \
    python3-venv \
    ssh \
    unzip \
    wget \
    zip \
    && apt-get clean \
    && rm -rf /var/lib/apt/lists/* \
    && locale-gen "en_US.UTF-8" \
    && python3 -m venv /opt/venv

ENV LANG=en_US.UTF-8
ENV LANGUAGE=en_US:en
ENV LC_ALL=en_US.UTF-8
ENV PATH="/opt/venv/bin:$PATH"

# Install CMAKE
RUN wget -q "https://github.com/Kitware/CMake/releases/download/v${CMAKE_VERSION}/cmake-${CMAKE_VERSION}-linux-x86_64.tar.gz" \
    && tar xf "/tmp/cmake-${CMAKE_VERSION}-linux-x86_64.tar.gz" -C /opt \
    && rm -f "/tmp/cmake-${CMAKE_VERSION}-linux-x86_64.tar.gz"
ENV PATH="/opt/cmake-${CMAKE_VERSION}-linux-x86_64/bin:${PATH}"

# Install Ninja
RUN wget -q "https://github.com/ninja-build/ninja/releases/download/v${NINJA_VERSION}/ninja-linux.zip" \
    && mkdir -p "/opt/ninja-${NINJA_VERSION}" \
    && unzip -o -qq "/tmp/ninja-linux.zip" -d "/opt/ninja-${NINJA_VERSION}" \
    && rm -f "/tmp/ninja-linux.zip"
ENV PATH="/opt/ninja-${NINJA_VERSION}:${PATH}"

ENTRYPOINT [ "/bin/bash", "-c", "ln -snf /bin/bash /bin/sh && /bin/bash -c $0" ]