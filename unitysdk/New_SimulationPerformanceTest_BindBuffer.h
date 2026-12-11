#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/New_SimulationPerformanceTest_Root.h"

namespace UnityEngine { class ComputeBuffer; }
namespace UnityEngine { class ComputeShader; }

#define NEW_SIMULATIONPERFORMANCETEST_BINDBUFFER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x86C7100)
#define NEW_SIMULATIONPERFORMANCETEST_BINDBUFFER_UPDATE_OFFSET UNITYSDK_OFFSET(0x86C7340)
#define NEW_SIMULATIONPERFORMANCETEST_BINDBUFFER__CTOR_OFFSET UNITYSDK_OFFSET(0x86C74E0)
#define NEW_SIMULATIONPERFORMANCETEST_BINDBUFFER___IFIXBASEPROXY_UPDATE_OFFSET UNITYSDK_OFFSET(0x86C7500)

inline static constexpr unsigned int New_SimulationPerformanceTest_BindBuffer_TypeDefinitionIndex = 1962;

class New_SimulationPerformanceTest_BindBuffer : public ::New_SimulationPerformanceTest_Root
{
public:
	::UnityEngine::ComputeShader* computeShader; // 0x28
	::System::Int32 kernel; // 0x30
	::System::Byte _padding0[0x4];
	::UnityEngine::ComputeBuffer* buffer0; // 0x38
	::UnityEngine::ComputeBuffer* buffer1; // 0x40
	::UnityEngine::ComputeBuffer* buffer2; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONPERFORMANCETEST_BINDBUFFER__CTOR_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONPERFORMANCETEST_BINDBUFFER_ONENABLE_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONPERFORMANCETEST_BINDBUFFER_UPDATE_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONPERFORMANCETEST_BINDBUFFER___IFIXBASEPROXY_UPDATE_OFFSET))(this);
	}
};
