#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

inline static constexpr unsigned int SimulationStringJson_TypeDefinitionIndex = 10178;

struct alignas(4) SimulationStringJson
{
	::System::Int32 stringIndex; // 0x10
	::System::Int32 pointIndex0; // 0x14
	::System::Int32 pointIndex1; // 0x18
	::System::Int32 accumulateIndex0; // 0x1C
	::System::Int32 accumulateIndex1; // 0x20
};
