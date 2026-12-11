#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define SIMULATIONPINGPONGMOVE_ONENABLE_OFFSET UNITYSDK_OFFSET(0xA99C8A0)
#define SIMULATIONPINGPONGMOVE_UPDATE_OFFSET UNITYSDK_OFFSET(0xA99CA20)
#define SIMULATIONPINGPONGMOVE__CTOR_OFFSET UNITYSDK_OFFSET(0xA99CE20)

inline static constexpr unsigned int SimulationPingpongMove_TypeDefinitionIndex = 394;

class SimulationPingpongMove : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Single speed; // 0x20
	::UnityEngine::Vector3 min; // 0x24
	::UnityEngine::Vector3 max; // 0x30
	::System::Single timer; // 0x3C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONPINGPONGMOVE__CTOR_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONPINGPONGMOVE_ONENABLE_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONPINGPONGMOVE_UPDATE_OFFSET))(this);
	}
};
