#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine { class GameObject; }

#define SIMULATIONPOINTMESHMANAGERTEST_TEST_OFFSET UNITYSDK_OFFSET(0x89CB760)
#define SIMULATIONPOINTMESHMANAGERTEST__CTOR_OFFSET UNITYSDK_OFFSET(0x89CB740)

inline static constexpr unsigned int SimulationPointMeshManagerTest_TypeDefinitionIndex = 20072;

class SimulationPointMeshManagerTest : public ::UnityEngine::MonoBehaviour
{
public:
	::UnityEngine::GameObject* go; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONPOINTMESHMANAGERTEST__CTOR_OFFSET))(this);
	}

	::System::Void Test()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONPOINTMESHMANAGERTEST_TEST_OFFSET))(this);
	}
};
