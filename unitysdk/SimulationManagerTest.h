#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define SIMULATIONMANAGERTEST_ONENABLE_OFFSET UNITYSDK_OFFSET(0x9D3B000)
#define SIMULATIONMANAGERTEST_UPDATE_OFFSET UNITYSDK_OFFSET(0x9D3AF60)
#define SIMULATIONMANAGERTEST__CTOR_OFFSET UNITYSDK_OFFSET(0x9D3AF40)

inline static constexpr unsigned int SimulationManagerTest_TypeDefinitionIndex = 22861;

class SimulationManagerTest : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONMANAGERTEST__CTOR_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONMANAGERTEST_UPDATE_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONMANAGERTEST_ONENABLE_OFFSET))(this);
	}
};
