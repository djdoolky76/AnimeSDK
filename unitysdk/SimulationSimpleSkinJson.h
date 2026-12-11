#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

inline static constexpr unsigned int SimulationSimpleSkinJson_TypeDefinitionIndex = 16749;

struct alignas(4) SimulationSimpleSkinJson
{
	::System::Int32 pointIndex; // 0x10
	::System::Single vertexX; // 0x14
	::System::Single vertexY; // 0x18
	::System::Single vertexZ; // 0x1C
};
