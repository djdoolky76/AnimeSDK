#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define NEW_SIMULATIONLEAVEMANAGERTEST_TESTCOLLIDE_OFFSET UNITYSDK_OFFSET(0xA53CE50)
#define NEW_SIMULATIONLEAVEMANAGERTEST_TESTCUT_OFFSET UNITYSDK_OFFSET(0xA53D580)
#define NEW_SIMULATIONLEAVEMANAGERTEST_TESTSHAKE_OFFSET UNITYSDK_OFFSET(0xA53D200)
#define NEW_SIMULATIONLEAVEMANAGERTEST__CTOR_OFFSET UNITYSDK_OFFSET(0xA53D560)

inline static constexpr unsigned int New_SimulationLeaveManagerTest_TypeDefinitionIndex = 25251;

class New_SimulationLeaveManagerTest : public ::UnityEngine::MonoBehaviour
{
public:
	::System::UInt32 id; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONLEAVEMANAGERTEST__CTOR_OFFSET))(this);
	}

	::System::Void TestCollide()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONLEAVEMANAGERTEST_TESTCOLLIDE_OFFSET))(this);
	}

	::System::Void TestShake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONLEAVEMANAGERTEST_TESTSHAKE_OFFSET))(this);
	}

	::System::Void TestCut()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONLEAVEMANAGERTEST_TESTCUT_OFFSET))(this);
	}
};
