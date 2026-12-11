#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"

inline static constexpr unsigned int SimulationFlowSkyTrail_TypeDefinitionIndex = 7710;

struct alignas(4) SimulationFlowSkyTrail
{
	::System::Single x; // 0x10
	::System::Single y; // 0x14
	::System::Single density; // 0x18
	::System::Single maxSpeed; // 0x1C
	::UnityEngine::Vector2 velocity; // 0x20
	::System::Int32 radius; // 0x28
};
