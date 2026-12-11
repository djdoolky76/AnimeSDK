#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Color.h"

#define SIMULATIONSTRUCTUREBOUNDING_DRAWAABB_OFFSET UNITYSDK_OFFSET(0xD4161E0)
#define SIMULATIONSTRUCTUREBOUNDING_UPDATE_OFFSET UNITYSDK_OFFSET(0xD416100)
#define SIMULATIONSTRUCTUREBOUNDING__CTOR_OFFSET UNITYSDK_OFFSET(0xD416C90)

inline static constexpr unsigned int SimulationStructureBounding_TypeDefinitionIndex = 18473;

class SimulationStructureBounding : public ::UnityEngine::MonoBehaviour
{
public:
	::UnityEngine::Vector3 min; // 0x20
	::UnityEngine::Vector3 max; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONSTRUCTUREBOUNDING__CTOR_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONSTRUCTUREBOUNDING_UPDATE_OFFSET))(this);
	}

	::System::Void DrawAABB(::UnityEngine::Vector3 B04B9FAB8C0083C9, ::UnityEngine::Vector3 BE5CF0C79E86B7E6, ::UnityEngine::Color E82EDB15B6C516A7)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + SIMULATIONSTRUCTUREBOUNDING_DRAWAABB_OFFSET))(this, B04B9FAB8C0083C9, BE5CF0C79E86B7E6, E82EDB15B6C516A7);
	}
};
