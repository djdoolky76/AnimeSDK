#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine { class MeshRenderer; }

#define SIMULATIONAABBINTERSECTIONTEST_UPDATE_OFFSET UNITYSDK_OFFSET(0xBB6A090)
#define SIMULATIONAABBINTERSECTIONTEST__CTOR_OFFSET UNITYSDK_OFFSET(0xBB6A070)

inline static constexpr unsigned int SimulationAABBIntersectionTest_TypeDefinitionIndex = 10054;

class SimulationAABBIntersectionTest : public ::UnityEngine::MonoBehaviour
{
public:
	::UnityEngine::MeshRenderer* aabb0; // 0x20
	::UnityEngine::MeshRenderer* aabb1; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONAABBINTERSECTIONTEST__CTOR_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONAABBINTERSECTIONTEST_UPDATE_OFFSET))(this);
	}
};
