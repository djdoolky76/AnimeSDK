#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class MeshFilter; }
namespace UnityEngine { class MeshRenderer; }

#define SIMULATIONAABBTOOL_RECALCULATE_OFFSET UNITYSDK_OFFSET(0xA541ED0)
#define SIMULATIONAABBTOOL_UPDATE_OFFSET UNITYSDK_OFFSET(0xA541C80)
#define SIMULATIONAABBTOOL__CTOR_OFFSET UNITYSDK_OFFSET(0xA541C60)

inline static constexpr unsigned int SimulationAABBTool_TypeDefinitionIndex = 25267;

class SimulationAABBTool : public ::UnityEngine::MonoBehaviour
{
public:
	::UnityEngine::Vector3 aabbScale; // 0x20
	::System::Byte _padding0[0x4];
	::UnityEngine::MeshFilter* filter; // 0x30
	::UnityEngine::MeshRenderer* renderer; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONAABBTOOL__CTOR_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONAABBTOOL_UPDATE_OFFSET))(this);
	}

	::System::Void ReCalculate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONAABBTOOL_RECALCULATE_OFFSET))(this);
	}
};
