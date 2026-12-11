#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine { class Transform; }

#define SIMULATIONFLOATMANAGERTEST_TESTDOWN_OFFSET UNITYSDK_OFFSET(0xA2B2FE0)
#define SIMULATIONFLOATMANAGERTEST_TESTUP_OFFSET UNITYSDK_OFFSET(0xA2B2E70)
#define SIMULATIONFLOATMANAGERTEST__CTOR_OFFSET UNITYSDK_OFFSET(0xA2B2FC0)

inline static constexpr unsigned int SimulationFloatManagerTest_TypeDefinitionIndex = 24444;

class SimulationFloatManagerTest : public ::UnityEngine::MonoBehaviour
{
public:
	::UnityEngine::Transform* objectRoot; // 0x20
	::UnityEngine::Transform* wallRoot; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONFLOATMANAGERTEST__CTOR_OFFSET))(this);
	}

	::System::Void TestUp()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONFLOATMANAGERTEST_TESTUP_OFFSET))(this);
	}

	::System::Void TestDown()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONFLOATMANAGERTEST_TESTDOWN_OFFSET))(this);
	}
};
