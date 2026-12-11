#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

inline static constexpr unsigned int SimulationForceData_TypeDefinitionIndex = 8446;

struct alignas(4) SimulationForceData
{
	::System::Int32 group; // 0x10
	::System::Int32 strand; // 0x14
	::System::Int32 horizontal; // 0x18
	::System::Int32 durationScaleUp; // 0x1C
	::System::Int32 durationScaleDown; // 0x20
	::System::Int32 distanceFade; // 0x24
	::System::Single radius; // 0x28
	::System::Single strength; // 0x2C
	::UnityEngine::Vector3 sourcePos; // 0x30
	::UnityEngine::Vector3 sourcePosOffset; // 0x3C
	::UnityEngine::Vector3 adjustVector; // 0x48
	::System::Single timer; // 0x54
	::System::Single duration; // 0x58
	::System::Single test; // 0x5C
};
