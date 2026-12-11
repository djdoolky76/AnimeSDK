#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"

namespace UnityEngine { class Material; }

#define UNITYENGINE_RENDERING_UNIVERSAL_SCATTERBLURFEATURE_SCATTERBLURPASS_PASSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xADB6D10)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ScatterBlurFeature_ScatterBlurPass_PassData_TypeDefinitionIndex = 5194;

	class ScatterBlurFeature_ScatterBlurPass_PassData : public ::System::Object
	{
	public:
		::UnityEngine::Material* material; // 0x10
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle RT_3rd; // 0x18
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle RT_4th; // 0x20
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle RT_1st; // 0x28
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle RT_5th; // 0x30
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle cameraOpaqueTexture; // 0x38
		::System::Int32 camHeight; // 0x40
		::System::Int32 camWidth; // 0x44
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle RT_2nd; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCATTERBLURFEATURE_SCATTERBLURPASS_PASSDATA__CTOR_OFFSET))(this);
		}
	};
}
