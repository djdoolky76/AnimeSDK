#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define SIMULATIONMINESETTING__CTOR_OFFSET UNITYSDK_OFFSET(0xA399470)

inline static constexpr unsigned int SimulationMineSetting_TypeDefinitionIndex = 24725;

class SimulationMineSetting : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Int32 id; // 0x20
	::System::Single damping; // 0x24
	::System::Single originStiffness; // 0x28
	::System::Byte _padding0[0x4];
	::Il2CppArray<::System::Single>* fragmentShakeScaleFactors; // 0x30
	::System::Single fragmentShakeScale_min; // 0x38
	::System::Single fragmentShakeScale_max; // 0x3C
	::System::Single fragmentShakeDuration; // 0x40
	::System::Single fragmentImpulseScale_min; // 0x44
	::System::Single fragmentImpulseScale_max; // 0x48
	::System::Single fragmentImpulseUpward; // 0x4C
	::System::Single fragmentImpulseDissipate; // 0x50
	::System::Single vegetationShakeDuration; // 0x54
	::System::Single vegetationShakeScaleFactor; // 0x58
	::System::Single sinkSpeed; // 0x5C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONMINESETTING__CTOR_OFFSET))(this);
	}
};
