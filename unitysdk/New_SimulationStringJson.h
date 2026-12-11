#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

inline static constexpr unsigned int New_SimulationStringJson_TypeDefinitionIndex = 21881;

struct alignas(4) New_SimulationStringJson
{
	::System::Int32 stringIndex; // 0x10
	::System::Single angularDir0_X; // 0x14
	::System::Single angularDir0_Y; // 0x18
	::System::Single angularDir0_Z; // 0x1C
	::System::Single angularDir1_X; // 0x20
	::System::Single angularDir1_Y; // 0x24
	::System::Single angularDir1_Z; // 0x28
	::System::Int32 pointIndex0; // 0x2C
	::System::Int32 pointIndex1; // 0x30
	::System::Int32 accumulateIndex0; // 0x34
	::System::Int32 accumulateIndex1; // 0x38
};
