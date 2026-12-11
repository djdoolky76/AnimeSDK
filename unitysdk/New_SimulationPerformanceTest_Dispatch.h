#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/New_SimulationPerformanceTest_Root.h"

namespace UnityEngine { class ComputeShader; }

#define NEW_SIMULATIONPERFORMANCETEST_DISPATCH_ONENABLE_OFFSET UNITYSDK_OFFSET(0xD537E70)
#define NEW_SIMULATIONPERFORMANCETEST_DISPATCH_UPDATE_OFFSET UNITYSDK_OFFSET(0xD537D50)
#define NEW_SIMULATIONPERFORMANCETEST_DISPATCH__CTOR_OFFSET UNITYSDK_OFFSET(0xD537E50)
#define NEW_SIMULATIONPERFORMANCETEST_DISPATCH___IFIXBASEPROXY_UPDATE_OFFSET UNITYSDK_OFFSET(0xD537E40)

inline static constexpr unsigned int New_SimulationPerformanceTest_Dispatch_TypeDefinitionIndex = 19002;

class New_SimulationPerformanceTest_Dispatch : public ::New_SimulationPerformanceTest_Root
{
public:
	::UnityEngine::ComputeShader* computeShader; // 0x28
	::System::Int32 kernel; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONPERFORMANCETEST_DISPATCH__CTOR_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONPERFORMANCETEST_DISPATCH_UPDATE_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONPERFORMANCETEST_DISPATCH___IFIXBASEPROXY_UPDATE_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONPERFORMANCETEST_DISPATCH_ONENABLE_OFFSET))(this);
	}
};
