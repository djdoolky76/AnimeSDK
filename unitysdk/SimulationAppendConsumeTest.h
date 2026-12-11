#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine { class ComputeShader; }

#define SIMULATIONAPPENDCONSUMETEST_TESTAPPEND_OFFSET UNITYSDK_OFFSET(0xCE52280)
#define SIMULATIONAPPENDCONSUMETEST_TESTCONSUME_OFFSET UNITYSDK_OFFSET(0xCE51F60)
#define SIMULATIONAPPENDCONSUMETEST__CTOR_OFFSET UNITYSDK_OFFSET(0xCE52260)

inline static constexpr unsigned int SimulationAppendConsumeTest_TypeDefinitionIndex = 16504;

class SimulationAppendConsumeTest : public ::UnityEngine::MonoBehaviour
{
public:
	::UnityEngine::ComputeShader* cs_append; // 0x20
	::UnityEngine::ComputeShader* cs_consume; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONAPPENDCONSUMETEST__CTOR_OFFSET))(this);
	}

	::System::Void TestConsume()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONAPPENDCONSUMETEST_TESTCONSUME_OFFSET))(this);
	}

	::System::Void TestAppend()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONAPPENDCONSUMETEST_TESTAPPEND_OFFSET))(this);
	}
};
