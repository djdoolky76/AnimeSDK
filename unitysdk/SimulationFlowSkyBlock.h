#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"

inline static constexpr unsigned int SimulationFlowSkyBlock_TypeDefinitionIndex = 2385;

struct alignas(4) SimulationFlowSkyBlock
{
	::System::Int32 sectionIndex; // 0x10
	::System::Int32 injectX; // 0x14
	::System::Int32 injectY; // 0x18
	::System::Single density; // 0x1C
	::UnityEngine::Vector2 velocity; // 0x20
	::System::Single divergence; // 0x28
	::System::Single pressure; // 0x2C
	::System::Single random; // 0x30
};
