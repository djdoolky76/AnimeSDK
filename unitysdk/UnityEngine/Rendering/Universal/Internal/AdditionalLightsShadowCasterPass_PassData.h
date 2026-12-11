#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"

namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Rendering::Universal::Internal { class AdditionalLightsShadowCasterPass; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_ADDITIONALLIGHTSSHADOWCASTERPASS_PASSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14EF6B90)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int AdditionalLightsShadowCasterPass_PassData_TypeDefinitionIndex = 48367;

	class AdditionalLightsShadowCasterPass_PassData : public ::System::Object
	{
	public:
		::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* graph; // 0x10
		::UnityEngine::Rendering::Universal::RenderingData renderingData; // 0x18
		::UnityEngine::Rendering::Universal::Internal::AdditionalLightsShadowCasterPass* pass; // 0x4C0
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle shadowmapTexture; // 0x4C8
		::System::Boolean emptyShadowmap; // 0x4D0
		::System::Byte _padding0[0x3];
		::System::Int32 shadowmapID; // 0x4D4

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_ADDITIONALLIGHTSSHADOWCASTERPASS_PASSDATA__CTOR_OFFSET))(this);
		}
	};
}
