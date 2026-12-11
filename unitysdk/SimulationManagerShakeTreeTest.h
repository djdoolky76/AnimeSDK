#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine { class GameObject; }

#define SIMULATIONMANAGERSHAKETREETEST_TESTLONG_OFFSET UNITYSDK_OFFSET(0xAC7A490)
#define SIMULATIONMANAGERSHAKETREETEST_TESTSHORT_OFFSET UNITYSDK_OFFSET(0xAC7A540)
#define SIMULATIONMANAGERSHAKETREETEST__CTOR_OFFSET UNITYSDK_OFFSET(0xAC7A470)

inline static constexpr unsigned int SimulationManagerShakeTreeTest_TypeDefinitionIndex = 4735;

class SimulationManagerShakeTreeTest : public ::UnityEngine::MonoBehaviour
{
public:
	::UnityEngine::GameObject* go; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONMANAGERSHAKETREETEST__CTOR_OFFSET))(this);
	}

	::System::Void TestLong()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONMANAGERSHAKETREETEST_TESTLONG_OFFSET))(this);
	}

	::System::Void TestShort()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONMANAGERSHAKETREETEST_TESTSHORT_OFFSET))(this);
	}
};
