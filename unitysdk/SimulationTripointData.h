#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

inline static constexpr unsigned int SimulationTripointData_TypeDefinitionIndex = 13667;

struct alignas(4) SimulationTripointData
{
	::System::Int32 pointIndex0; // 0x10
	::System::Int32 pointIndex1; // 0x14
	::System::Int32 pointIndex2; // 0x18
	::System::Single restAngle; // 0x1C
	::System::Int32 tripointIndex; // 0x20
	::System::Int32 accumulateIndex0; // 0x24
	::System::Int32 accumulateIndex2; // 0x28
};
