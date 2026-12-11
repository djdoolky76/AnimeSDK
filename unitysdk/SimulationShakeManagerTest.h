#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine { class GameObject; }

#define SIMULATIONSHAKEMANAGERTEST_SHAKE_OFFSET UNITYSDK_OFFSET(0xAA16340)
#define SIMULATIONSHAKEMANAGERTEST__CTOR_OFFSET UNITYSDK_OFFSET(0xAA16320)

inline static constexpr unsigned int SimulationShakeManagerTest_TypeDefinitionIndex = 3747;

class SimulationShakeManagerTest : public ::UnityEngine::MonoBehaviour
{
public:
	::UnityEngine::GameObject* shakeTarget; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONSHAKEMANAGERTEST__CTOR_OFFSET))(this);
	}

	::System::Void Shake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONSHAKEMANAGERTEST_SHAKE_OFFSET))(this);
	}
};
