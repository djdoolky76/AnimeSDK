#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/New_SimulationPerformanceTest_Root.h"

namespace UnityEngine { class ComputeShader; }

#define NEW_SIMULATIONPERFORMANCETEST_SETFLOAT_UPDATE_OFFSET UNITYSDK_OFFSET(0xB8F97E0)
#define NEW_SIMULATIONPERFORMANCETEST_SETFLOAT__CTOR_OFFSET UNITYSDK_OFFSET(0xB8F97C0)
#define NEW_SIMULATIONPERFORMANCETEST_SETFLOAT___IFIXBASEPROXY_UPDATE_OFFSET UNITYSDK_OFFSET(0xB8F9910)

inline static constexpr unsigned int New_SimulationPerformanceTest_SetFloat_TypeDefinitionIndex = 9401;

class New_SimulationPerformanceTest_SetFloat : public ::New_SimulationPerformanceTest_Root
{
public:
	::UnityEngine::ComputeShader* computeShader; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONPERFORMANCETEST_SETFLOAT__CTOR_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONPERFORMANCETEST_SETFLOAT_UPDATE_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONPERFORMANCETEST_SETFLOAT___IFIXBASEPROXY_UPDATE_OFFSET))(this);
	}
};
