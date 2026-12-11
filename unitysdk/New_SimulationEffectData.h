#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

inline static constexpr unsigned int New_SimulationEffectData_TypeDefinitionIndex = 6330;

struct alignas(4) New_SimulationEffectData
{
	::System::Int32 enableShake; // 0x10
	::System::Single shakeScale; // 0x14
	::System::Single shakeSpeed; // 0x18
	::System::Int32 enableRotate; // 0x1C
	::System::Single rotateTimer; // 0x20
	::System::Single rotateDuration; // 0x24
	::System::Single rotateSpeed; // 0x28
	::UnityEngine::Vector3 rotateAxis; // 0x2C
	::System::Int32 enableForce; // 0x38
	::System::Single forceTimer; // 0x3C
	::System::Single forceDuration; // 0x40
	::System::Single forceRadius; // 0x44
	::System::Single forceStrength; // 0x48
	::UnityEngine::Vector3 forceSourcePos; // 0x4C
	::UnityEngine::Vector3 forceAdjustVector; // 0x58
};
