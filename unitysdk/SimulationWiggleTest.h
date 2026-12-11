#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine { class Transform; }

#define SIMULATIONWIGGLETEST_UPDATE_OFFSET UNITYSDK_OFFSET(0xB5CE890)
#define SIMULATIONWIGGLETEST__CTOR_OFFSET UNITYSDK_OFFSET(0xB5CEDF0)

inline static constexpr unsigned int SimulationWiggleTest_TypeDefinitionIndex = 8094;

class SimulationWiggleTest : public ::UnityEngine::MonoBehaviour
{
public:
	::UnityEngine::Transform* dirEnd; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONWIGGLETEST__CTOR_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONWIGGLETEST_UPDATE_OFFSET))(this);
	}
};
