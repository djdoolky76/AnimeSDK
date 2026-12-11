#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

inline static constexpr unsigned int SimulationGatherData_TypeDefinitionIndex = 5748;

struct alignas(4) SimulationGatherData
{
	::System::Single startTime; // 0x10
	::System::Single duration; // 0x14
	::UnityEngine::Vector3 gatherPosition; // 0x18
};
