#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine { class Transform; }

#define NEW_SIMULATIONCOMMONTEST_UPDATE_OFFSET UNITYSDK_OFFSET(0xA6CFED0)
#define NEW_SIMULATIONCOMMONTEST__CTOR_OFFSET UNITYSDK_OFFSET(0xA6CFEB0)

inline static constexpr unsigned int New_SimulationCommonTest_TypeDefinitionIndex = 25704;

class New_SimulationCommonTest : public ::UnityEngine::MonoBehaviour
{
public:
	::UnityEngine::Transform* trans; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONCOMMONTEST__CTOR_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONCOMMONTEST_UPDATE_OFFSET))(this);
	}
};
