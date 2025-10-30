# Monte Carlo Integration - Graphical Version

This project implements a graphical version of the Monte Carlo integration method. It extends the basic Monte Carlo integration algorithm by providing visual representation of the integration process.

## Overview

The program performs numerical integration using the Monte Carlo method and provides a graphical visualization of:
- Random points generation
- Integration boundaries
- Convergence visualization
- Real-time results

## Prerequisites

- C++ compiler with C++11 support
- Graphics libraries (if any specific ones are needed)

## Building

To compile the project:

```bash
g++ mcintegration_graphical.cpp -o output/mcintegration_graphical -lm
```

## Usage

Run the compiled program:

```bash
./output/mcintegration_graphical
```

The program will:
1. Prompt for the number of events/points
2. Display the graphical visualization
3. Show the integration results

## Project Structure

```
.
├── README.md
├── mcintegration_graphical.cpp    # Main source file
└── output/                        # Compiled binaries
```

## Branches

- `main`: Stable release version
- `develop`: Development branch for new features

## Contributing

1. Fork the repository
2. Create your feature branch (`git checkout -b feature/AmazingFeature`)
3. Commit your changes (`git commit -m 'Add some AmazingFeature'`)
4. Push to the branch (`git push origin feature/AmazingFeature`)
5. Open a Pull Request

## License

This project is open source and available under the MIT License.