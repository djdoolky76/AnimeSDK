#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

inline static constexpr unsigned int New_SimulationTripointData_TypeDefinitionIndex = 15886;

struct alignas(4) New_SimulationTripointData
{
	::System::Int32 pointIndex0; // 0x10
	::System::Int32 localPointIndex0; // 0x14
	::System::Int32 pointIndex1; // 0x18
	::System::Int32 localPointIndex1; // 0x1C
	::System::Int32 pointIndex2; // 0x20
	::System::Int32 localPointIndex2; // 0x24
	::System::Single restAngle; // 0x28
	::System::Int32 strandIndex; // 0x2C
	::System::Int32 tripointIndex; // 0x30
	::System::Int32 localTripointIndex; // 0x34
	::System::Int32 accumulateIndex0; // 0x38
	::System::Int32 accumulateIndex2; // 0x3C
};
