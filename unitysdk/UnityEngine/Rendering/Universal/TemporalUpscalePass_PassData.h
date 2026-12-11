#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/Rendering/Universal/TemporalUpscaler_Params.h"

namespace UnityEngine { class RenderTexture; }
namespace UnityEngine::Rendering::Universal { class TemporalUpscaler; }

#define UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALUPSCALEPASS_PASSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14E206A0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int TemporalUpscalePass_PassData_TypeDefinitionIndex = 47877;

	class TemporalUpscalePass_PassData : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::Universal::TemporalUpscaler* upscaler; // 0x10
		::UnityEngine::Rendering::Universal::TemporalUpscaler_Params parameters; // 0x18
		::UnityEngine::RenderTexture* persistentOutput; // 0x3F0
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle output; // 0x3F8
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle source; // 0x400
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle depth; // 0x408
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle motionVectors; // 0x410

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALUPSCALEPASS_PASSDATA__CTOR_OFFSET))(this);
		}
	};
}
