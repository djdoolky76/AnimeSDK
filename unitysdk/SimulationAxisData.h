#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

inline static constexpr unsigned int SimulationAxisData_TypeDefinitionIndex = 10238;

struct alignas(4) SimulationAxisData
{
	::System::Int32 pointIndex0; // 0x10
	::System::Int32 pointIndex1; // 0x14
	::System::Int32 pointIndex2; // 0x18
};
