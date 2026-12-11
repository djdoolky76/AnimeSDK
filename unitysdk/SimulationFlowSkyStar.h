#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector4.h"

inline static constexpr unsigned int SimulationFlowSkyStar_TypeDefinitionIndex = 22352;

struct alignas(4) SimulationFlowSkyStar
{
	::System::Single offsetX; // 0x10
	::System::Single offsetY; // 0x14
	::System::Single x; // 0x18
	::System::Single y; // 0x1C
	::System::Single originX; // 0x20
	::System::Single originY; // 0x24
	::System::Int32 radius; // 0x28
	::System::Single intensity; // 0x2C
	::System::Single timer; // 0x30
	::System::Single duration; // 0x34
	::UnityEngine::Vector4 color; // 0x38
	::System::Single flickTimer; // 0x48
	::System::Single flickDuration; // 0x4C
	::System::Single flickInterval; // 0x50
	::System::Single random; // 0x54
};
