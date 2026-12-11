#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Rendering::Universal { class HeightMapTerrainPersistentData; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_HEIGHTMAPTERRAINFEATURE_FORWARDTERRAINPASS_FORWARDPASSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14E9F310)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int HeightMapTerrainFeature_ForwardTerrainPass_ForwardPassData_TypeDefinitionIndex = 48213;

	class HeightMapTerrainFeature_ForwardTerrainPass_ForwardPassData : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::Universal::HeightMapTerrainPersistentData* terrainPersistentData; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_HEIGHTMAPTERRAINFEATURE_FORWARDTERRAINPASS_FORWARDPASSDATA__CTOR_OFFSET))(this);
		}
	};
}
