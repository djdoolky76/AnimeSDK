#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

inline static constexpr unsigned int SimulationRotateData_TypeDefinitionIndex = 23263;

struct alignas(4) SimulationRotateData
{
	::UnityEngine::Vector3 center; // 0x10
	::UnityEngine::Vector3 axis; // 0x1C
	::System::Single speed; // 0x28
	::System::Single timer; // 0x2C
	::System::Single duration; // 0x30
	::System::Int32 strandIndex; // 0x34
};
