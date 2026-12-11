#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define SIMULATIONRANDOMNUMBERTEST_CPU_UPDATE_OFFSET UNITYSDK_OFFSET(0x895BFC0)
#define SIMULATIONRANDOMNUMBERTEST_CPU__CTOR_OFFSET UNITYSDK_OFFSET(0x895C250)

inline static constexpr unsigned int SimulationRandomNumberTest_CPU_TypeDefinitionIndex = 19885;

class SimulationRandomNumberTest_CPU : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Single randomParam; // 0x20
	::System::Single randomSeed; // 0x24
	::System::Single randomSeedSpeed; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONRANDOMNUMBERTEST_CPU__CTOR_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONRANDOMNUMBERTEST_CPU_UPDATE_OFFSET))(this);
	}
};
