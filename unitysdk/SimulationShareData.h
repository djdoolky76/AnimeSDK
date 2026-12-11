#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

inline static constexpr unsigned int SimulationShareData_TypeDefinitionIndex = 18195;

struct alignas(4) SimulationShareData
{
	::System::Single time; // 0x10
	::System::Single windT; // 0x14
	::UnityEngine::Vector3 windDir; // 0x18
	::UnityEngine::Vector3 playerPos; // 0x24
	::UnityEngine::Vector3 playerDir; // 0x30
};
