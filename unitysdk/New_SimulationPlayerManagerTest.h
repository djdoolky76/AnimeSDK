#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine { class Transform; }

#define NEW_SIMULATIONPLAYERMANAGERTEST_UPDATE_OFFSET UNITYSDK_OFFSET(0xC97A440)
#define NEW_SIMULATIONPLAYERMANAGERTEST__CTOR_OFFSET UNITYSDK_OFFSET(0xC97A570)

inline static constexpr unsigned int New_SimulationPlayerManagerTest_TypeDefinitionIndex = 15047;

class New_SimulationPlayerManagerTest : public ::UnityEngine::MonoBehaviour
{
public:
	::UnityEngine::Transform* playerTrans; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONPLAYERMANAGERTEST__CTOR_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONPLAYERMANAGERTEST_UPDATE_OFFSET))(this);
	}
};
