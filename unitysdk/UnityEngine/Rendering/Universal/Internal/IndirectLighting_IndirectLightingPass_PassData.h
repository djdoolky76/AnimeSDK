#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/Rendering/Universal/Internal/IndirectLighting_IndirecDiffuseType.h"
#include "unitysdk/UnityEngine/Rendering/Universal/Internal/IndirectLighting_IndirectSpecularType.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace UnityEngine { class Material; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_INDIRECTLIGHTING_INDIRECTLIGHTINGPASS_PASSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14E7AC90)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int IndirectLighting_IndirectLightingPass_PassData_TypeDefinitionIndex = 48132;

	class IndirectLighting_IndirectLightingPass_PassData : public ::System::Object
	{
	public:
		::UnityEngine::Material* material; // 0x10
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle depthBuffer; // 0x18
		::UnityEngine::Vector4 texelSize; // 0x20
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle tempSpecular; // 0x30
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle screenSpaceShadowOcclusion; // 0x38
		::System::Boolean upsample; // 0x40
		::System::Boolean isReflectionCamera; // 0x41
		::System::Byte _padding0[0x2];
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle indirectSpecular; // 0x44
		::UnityEngine::Rendering::Universal::Internal::IndirectLighting_IndirectSpecularType indirectSpecularType; // 0x4C
		::UnityEngine::Rendering::Universal::Internal::IndirectLighting_IndirecDiffuseType indirectDiffuseType; // 0x50
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle indirectDiffuse; // 0x54
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle tempDiffuse; // 0x5C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_INDIRECTLIGHTING_INDIRECTLIGHTINGPASS_PASSDATA__CTOR_OFFSET))(this);
		}
	};
}
