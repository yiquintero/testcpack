```bash
mkdir build
cd build
cmake ..
cmake --build . --config Release
cpack -C Release -D CPACK_NSIS_EXECUTABLE="$env:CONDA_PREFIX\NSIS\makensis.exe"
```
