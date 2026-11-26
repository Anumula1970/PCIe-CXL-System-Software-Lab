// PCIe ECAM address Calculation //

/*
 * ECAM Address Format
 *
 * Bus      [27:20]
 * Device   [19:15]
 * Function [14:12]
 * Offset   [11:0]
 * /

 // ECAM Address Calculation
 // BDF Format
 // Bus : 8 bits Device : 5 bits Function : 3 bits

 // ECAM Address Format
 // +------------------------+ | Bus [27:20] | | Device [19:15] | | Function [14:12] | | Offset [11:0] |

#include <iostream>
#include <cstdint>

uint64_t calculate_ecam_address(
    uint64_t ecam_base,
    uint8_t bus,
    uint8_t device,
    uint8_t function,
    uint16_t offset)
{
    return ecam_base |
        ((uint64_t)bus << 20) |
        ((uint64_t)device << 15) |
        ((uint64_t)function << 12) |
        offset;
}

int main()
{
    uint64_t ecam_addr =
        calculate_ecam_address(
            0x80000000,
            1,
            2,
            0,
            0x10);

    std::cout << std::hex << ecam_addr << std::endl;

    return 0;
}