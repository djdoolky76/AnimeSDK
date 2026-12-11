#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Vector3.h"

inline static constexpr unsigned int SimulationDropLeaveData_TypeDefinitionIndex = 2106;

struct alignas(4) SimulationDropLeaveData
{
	::System::Int32 axisState; // 0x10
	::System::Single scale; // 0x14
	::System::Single timer; // 0x18
	::System::Single distanceConstrainT; // 0x1C
	::System::Single angularConstrainT; // 0x20
	::System::Single bendConstrainT; // 0x24
	::UnityEngine::Vector3 externalGravity; // 0x28
	::UnityEngine::Matrix4x4 localToWorldMatrix; // 0x34
	::UnityEngine::Matrix4x4 cachedLocalToWorldMatrix; // 0x74
};
