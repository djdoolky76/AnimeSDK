#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define NEW_SIMULATIONPERFORMANCETEST_ROOT_UPDATE_OFFSET UNITYSDK_OFFSET(0xAA27640)
#define NEW_SIMULATIONPERFORMANCETEST_ROOT__CTOR_OFFSET UNITYSDK_OFFSET(0xAA27620)

inline static constexpr unsigned int New_SimulationPerformanceTest_Root_TypeDefinitionIndex = 3789;

class New_SimulationPerformanceTest_Root : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Int32 counter; // 0x20
	::System::Single timer; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONPERFORMANCETEST_ROOT__CTOR_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONPERFORMANCETEST_ROOT_UPDATE_OFFSET))(this);
	}
};
