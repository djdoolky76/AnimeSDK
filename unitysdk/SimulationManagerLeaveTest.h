#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define SIMULATIONMANAGERLEAVETEST_UPDATE_OFFSET UNITYSDK_OFFSET(0xB8EB170)
#define SIMULATIONMANAGERLEAVETEST__CTOR_OFFSET UNITYSDK_OFFSET(0xB8EB150)

inline static constexpr unsigned int SimulationManagerLeaveTest_TypeDefinitionIndex = 9365;

class SimulationManagerLeaveTest : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONMANAGERLEAVETEST__CTOR_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONMANAGERLEAVETEST_UPDATE_OFFSET))(this);
	}
};
