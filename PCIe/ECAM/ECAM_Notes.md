ECAM Address Calculation
BDF Format
Bus : 8 bits
Device : 5 bits
Function : 3 bits

ECAM Address Format
Field	Bits
Bus	[27:20]
Device	[19:15]
Function	[14:12]
Offset	[11:0]

ECAM Address:

ECAM Base |
(Bus << 20) |
(Device << 15) |
(Function << 12) |
Offset