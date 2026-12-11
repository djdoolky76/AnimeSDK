#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

inline static constexpr unsigned int New_SimulationForceData_TypeDefinitionIndex = 19572;

struct alignas(4) New_SimulationForceData
{
	::System::Int32 horizontal; // 0x10
	::System::Int32 distanceFade; // 0x14
	::System::Single radius; // 0x18
	::System::Single strength; // 0x1C
	::UnityEngine::Vector3 sourcePos; // 0x20
	::UnityEngine::Vector3 adjustVector; // 0x2C
};
