#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

inline static constexpr unsigned int New_SimulationPointJson_TypeDefinitionIndex = 25412;

struct alignas(4) New_SimulationPointJson
{
	::System::Int32 anchored; // 0x10
	::System::Single mass; // 0x14
	::System::Single weight; // 0x18
	::System::Single groupPositionX; // 0x1C
	::System::Single groupPositionY; // 0x20
	::System::Single groupPositionZ; // 0x24
	::System::Single originPositionX; // 0x28
	::System::Single originPositionY; // 0x2C
	::System::Single originPositionZ; // 0x30
	::System::Int32 pointIndex; // 0x34
	::System::Int32 pivotPointIndex; // 0x38
	::System::Int32 stringAccumulateLength; // 0x3C
	::System::Int32 tripointAccumulateLength; // 0x40
	::System::Int32 strandIndex; // 0x44
};
