#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

class SimulationShare;

#define SIMULATIONTEST_AWAKE_OFFSET UNITYSDK_OFFSET(0xA47CE20)
#define SIMULATIONTEST_ONENABLE_OFFSET UNITYSDK_OFFSET(0xA47CD80)
#define SIMULATIONTEST_UPDATE_OFFSET UNITYSDK_OFFSET(0xA47CA70)
#define SIMULATIONTEST__CTOR_OFFSET UNITYSDK_OFFSET(0xA47CED0)

inline static constexpr unsigned int SimulationTest_TypeDefinitionIndex = 25007;

class SimulationTest : public ::UnityEngine::MonoBehaviour
{
public:
	::SimulationShare* share; // 0x20
	::UnityEngine::Vector3 vec; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONTEST__CTOR_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONTEST_UPDATE_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONTEST_ONENABLE_OFFSET))(this);
	}

	::System::Void Awake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONTEST_AWAKE_OFFSET))(this);
	}
};
