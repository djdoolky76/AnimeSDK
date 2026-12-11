#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassSettings.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_HEIGHTMAPTERRAINFEATURE_HEIGHTMAPTERRAINPASSSETTINGS_APPLY_OFFSET UNITYSDK_OFFSET(0x14E9F610)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_HEIGHTMAPTERRAINFEATURE_HEIGHTMAPTERRAINPASSSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x14E9F650)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int HeightMapTerrainFeature_HeightMapTerrainPassSettings_TypeDefinitionIndex = 48220;

	class HeightMapTerrainFeature_HeightMapTerrainPassSettings : public ::UnityEngine::Rendering::Universal::RenderPassSettings
	{
	public:
		::System::Boolean enabled; // 0x18
		::System::Boolean enableTerrainBlend; // 0x19
		::System::Byte _padding0[0x2];
		::System::Int32 terrainBlendDownsample; // 0x1C
		::System::Boolean useGatherDepthDownsample; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_HEIGHTMAPTERRAINFEATURE_HEIGHTMAPTERRAINPASSSETTINGS__CTOR_OFFSET))(this);
		}

		::System::Void Apply(::UnityEngine::Rendering::Universal::RenderPassSettings* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::RenderPassSettings*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_HEIGHTMAPTERRAINFEATURE_HEIGHTMAPTERRAINPASSSETTINGS_APPLY_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
