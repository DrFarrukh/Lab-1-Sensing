# Use a standard Python image instead
FROM python:3.11-bookworm

# Switch to root to install globally
USER root

# Install PlatformIO
RUN pip install platformio

# Create a non-root user (optional, matching the devcontainers pattern)
RUN useradd -m -s /bin/bash vscode