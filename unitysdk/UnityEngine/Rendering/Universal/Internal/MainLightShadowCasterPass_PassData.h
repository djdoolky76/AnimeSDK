#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"

namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Rendering::Universal::Internal { class MainLightShadowCasterPass; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MAINLIGHTSHADOWCASTERPASS_PASSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14E5B760)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int MainLightShadowCasterPass_PassData_TypeDefinitionIndex = 48006;

	class MainLightShadowCasterPass_PassData : public ::System::Object
	{
	public:
		::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* graph; // 0x10
		::UnityEngine::Rendering::Universal::Internal::MainLightShadowCasterPass* pass; // 0x18
		::UnityEngine::Rendering::Universal::RenderingData renderingData; // 0x20
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle shadowmapTexture; // 0x4C8
		::System::Boolean emptyShadowmap; // 0x4D0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MAINLIGHTSHADOWCASTERPASS_PASSDATA__CTOR_OFFSET))(this);
		}
	};
}
