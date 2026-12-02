```bash
# Clone repo
git clone https://github.com/yiquintero/testcpack.git
cd testcpack

# Install dependencies
conda env create -f environment.yml

# If workking on Windows:
# conda install nsis

# Build the app
mkdir build
cd build
cmake ..
cmake --build . --config Release

# Create installer
# .exe on Windows, .dmg on macOS
cpack -C Release
```
