# Safe-by-Design Digital Twin UAV Framework

This repository provides the source code implementation of a **Safe-by-Design digital twin UAV framework**, enabling **risk prediction** and **adaptive strategy arbitration** when UAV components experience performance degradation. The framework integrates high-fidelity digital twins with real UAVs through a virtual–real interactive loop, supporting both **purely virtual verification** and **real UAV safety decision-making**.

------

## ✨ Features

- **High-fidelity digital twin**: Real-time synchronization of UAV states.
- **Virtual–real interactive decision loop**: Parallel simulation and strategy rehearsal.
- **Safety assessment & strategy arbitration**: Multi-dimensional indicators for dynamic safety evaluation.
- **Support for both pure digital twin simulation and real UAV experiments**.

------

## 📦 Dependencies

- [RflySim ToolChain](https://rflysim.com/)

- WSL (Windows Subsystem for Linux) environment

- Python ≥ 3.8

- Required Python packages:

------

## 🚀 Getting Started

### 1. Preparation

1. Download and install **RflySim ToolChain**.
2. Switch to the **WSL system environment** of RflySim.
3. Clone this repository and open the source code inside WSL.

### 2. Running the Simulation

1. Open the `config` folder.

2. Run the **SITLRun.bat** file to start the simulation backend.

3. Execute the "dt-ctr-v2v-SafetyAssDecision-NoReal.py" to run the **pure digital twin UAV experiment**:

   → This demonstrates the effect of the safety decision framework on virtual UAVs.

### 3. Running with a Real UAV

1. Configure communication between the **real UAV** and the RflySim environment.

2. Run "dt-ctr-r2v-SafetyAssDecision.py"

   → This enables **real UAV safety decision-making** under performance degradation.

------

## 📊 Demonstration

  - [Demonstration](https://youtu.be/n9gMqjM37DI)
  

