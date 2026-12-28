# DES Encryption using Vivado HLS

## Results

Synthesis results from the original project report (Vivado HLS 2018.3,
target device xc7z020clg484-1, Zynq).

### Timing
| Clock target | Estimated | Uncertainty |
|---|---|---|
| 10.00 ns | 8.115 ns | 1.25 ns |

### Latency
| Latency (cycles) | Initiation interval (cycles) |
|---|---|
| 7341 | 7341 |

### Resource Utilization
| Resource | Used | Available | Utilization |
|---|---|---|---|
| BRAM_18K | 3 | 280 | 1% |
| DSP48E | 0 | 220 | 0% |
| FF | 1435 | 106400 | 1% |
| LUT | 2565 | 53200 | 4% |

### Screenshots
![Synthesis report](synthesis_report.png)

![IP block design](ip_block_design.png)
