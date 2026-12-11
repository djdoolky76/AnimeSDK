#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine { class GameObject; }

#define SIMULATIONBRANCHLEAVETEST_TEST_OFFSET UNITYSDK_OFFSET(0x881A110)
#define SIMULATIONBRANCHLEAVETEST__CTOR_OFFSET UNITYSDK_OFFSET(0x881A0F0)

inline static constexpr unsigned int SimulationBranchLeaveTest_TypeDefinitionIndex = 19300;

class SimulationBranchLeaveTest : public ::UnityEngine::MonoBehaviour
{
public:
	::UnityEngine::GameObject* go; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONBRANCHLEAVETEST__CTOR_OFFSET))(this);
	}

	::System::Void Test()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONBRANCHLEAVETEST_TEST_OFFSET))(this);
	}
};
