#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/RendererListHandle.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"

namespace UnityEngine { class Material; }

#define UNITYENGINE_RENDERING_UNIVERSAL_PVFEATURE_GREENBACKGROUNDPASS_PASSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14E14300)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int PVFeature_GreenBackgroundPass_PassData_TypeDefinitionIndex = 47842;

	class PVFeature_GreenBackgroundPass_PassData : public ::System::Object
	{
	public:
		::UnityEngine::Material* material; // 0x10
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle greenColor; // 0x18
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle selection; // 0x20
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle cameraColor; // 0x28
		::UnityEngine::Experimental::Rendering::RenderGraphModule::RendererListHandle outlines; // 0x30
		::UnityEngine::Experimental::Rendering::RenderGraphModule::RendererListHandle characters; // 0x38
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle cameraDepth; // 0x40
		::UnityEngine::Experimental::Rendering::RenderGraphModule::RendererListHandle objects; // 0x48
		::UnityEngine::Experimental::Rendering::RenderGraphModule::RendererListHandle forwardObjects; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_PVFEATURE_GREENBACKGROUNDPASS_PASSDATA__CTOR_OFFSET))(this);
		}
	};
}
