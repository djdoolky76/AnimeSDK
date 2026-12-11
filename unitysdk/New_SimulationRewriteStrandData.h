#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

inline static constexpr unsigned int New_SimulationRewriteStrandData_TypeDefinitionIndex = 16481;

struct alignas(4) New_SimulationRewriteStrandData
{
	::System::Int32 pointDataStartWriteIndex; // 0x10
	::System::Int32 stringDataStartWriteIndex; // 0x14
	::System::Int32 tripointDataStartWriteIndex; // 0x18
	::System::Int32 newStrandIndex; // 0x1C
};
