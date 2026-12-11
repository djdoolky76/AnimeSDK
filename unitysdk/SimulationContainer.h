#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Vector3.h"

inline static constexpr unsigned int SimulationContainer_TypeDefinitionIndex = 9572;

struct alignas(4) SimulationContainer
{
	::System::Int32 isBox; // 0x10
	::UnityEngine::Vector3 boxMin; // 0x14
	::UnityEngine::Vector3 boxMax; // 0x20
	::UnityEngine::Matrix4x4 boxWorldToLocal; // 0x2C
	::UnityEngine::Matrix4x4 boxLocalToWorld; // 0x6C
	::System::Int32 isCylinder; // 0xAC
	::UnityEngine::Vector3 cylinderCenter; // 0xB0
	::System::Single cylinderRadius; // 0xBC
	::System::Single cylinderHalfHeight; // 0xC0
	::UnityEngine::Matrix4x4 cylinderWorldToLocal; // 0xC4
	::UnityEngine::Matrix4x4 cylinderLocalToWorld; // 0x104
};
