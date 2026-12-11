#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

inline static constexpr unsigned int SimulationPointJson_TypeDefinitionIndex = 15708;

struct alignas(4) SimulationPointJson
{
	::System::Int32 anchored; // 0x10
	::System::Single weight; // 0x14
	::System::Single groupPositionX; // 0x18
	::System::Single groupPositionY; // 0x1C
	::System::Single groupPositionZ; // 0x20
	::System::Single originPositionX; // 0x24
	::System::Single originPositionY; // 0x28
	::System::Single originPositionZ; // 0x2C
	::System::Int32 pointIndex; // 0x30
	::System::Int32 pivotPointIndex; // 0x34
	::System::Int32 stringAccumulateBufferCount; // 0x38
	::System::Int32 tripointAccumulateBufferCount; // 0x3C
	::System::Int32 hierarchy; // 0x40
};
