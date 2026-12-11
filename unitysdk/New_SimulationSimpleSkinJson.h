#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

inline static constexpr unsigned int New_SimulationSimpleSkinJson_TypeDefinitionIndex = 7651;

struct alignas(4) New_SimulationSimpleSkinJson
{
	::System::Int32 pointIndex0; // 0x10
	::System::Int32 pointIndex1; // 0x14
	::System::Single relativeVector0_x; // 0x18
	::System::Single relativeVector0_y; // 0x1C
	::System::Single relativeVector0_z; // 0x20
	::System::Single relativeVector1_x; // 0x24
	::System::Single relativeVector1_y; // 0x28
	::System::Single relativeVector1_z; // 0x2C
	::System::Single lerp; // 0x30
	::System::Single weight; // 0x34
};
