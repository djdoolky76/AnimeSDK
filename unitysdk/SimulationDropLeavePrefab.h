#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Material; }

#define SIMULATIONDROPLEAVEPREFAB__CTOR_OFFSET UNITYSDK_OFFSET(0x8E2F450)

inline static constexpr unsigned int SimulationDropLeavePrefab_TypeDefinitionIndex = 21487;

class SimulationDropLeavePrefab : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Int32 type; // 0x20
	::System::Byte _padding0[0x4];
	::UnityEngine::GameObject* prefab; // 0x28
	::UnityEngine::Material* materialForCachedObject; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONDROPLEAVEPREFAB__CTOR_OFFSET))(this);
	}
};
