#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace UnityEngine { class Transform; }

#define SIMULATIONBARYCENTRICTEST_UPDATE_OFFSET UNITYSDK_OFFSET(0xA83D9D0)
#define SIMULATIONBARYCENTRICTEST__CTOR_OFFSET UNITYSDK_OFFSET(0xA83E230)

inline static constexpr unsigned int SimulationBarycentricTest_TypeDefinitionIndex = 3203;

class SimulationBarycentricTest : public ::UnityEngine::MonoBehaviour
{
public:
	::UnityEngine::Transform* point; // 0x20
	::UnityEngine::Transform* vertex0; // 0x28
	::UnityEngine::Transform* vertex1; // 0x30
	::UnityEngine::Transform* vertex2; // 0x38
	::UnityEngine::Vector2 uv0; // 0x40
	::UnityEngine::Vector2 uv1; // 0x48
	::UnityEngine::Vector2 uv2; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONBARYCENTRICTEST__CTOR_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONBARYCENTRICTEST_UPDATE_OFFSET))(this);
	}
};
