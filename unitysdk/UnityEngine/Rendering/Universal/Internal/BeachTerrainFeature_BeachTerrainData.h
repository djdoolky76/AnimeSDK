#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rendering/Universal/Internal/BeachTerrainFeature_TraversalDispatchMode.h"

namespace UnityEngine { class Material; }

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int BeachTerrainFeature_BeachTerrainData_TypeDefinitionIndex = 48324;

	struct alignas(8) BeachTerrainFeature_BeachTerrainData
	{
		::System::Boolean BeachTerrainDrawEnable; // 0x10
		::System::Byte _padding0[0x7];
		::UnityEngine::Material* BeachTerrainMaterial; // 0x18
		::UnityEngine::Rendering::Universal::Internal::BeachTerrainFeature_TraversalDispatchMode TraversalDispatchMode; // 0x20
	};
}
