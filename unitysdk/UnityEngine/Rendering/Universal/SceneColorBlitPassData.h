#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/RenderTextureDescriptor.h"

namespace UnityEngine { class Material; }

#define UNITYENGINE_RENDERING_UNIVERSAL_SCENECOLORBLITPASSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14ED8570)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int SceneColorBlitPassData_TypeDefinitionIndex = 48328;

	class SceneColorBlitPassData
	{
	public:
		::UnityEngine::Material* copyColorMaterial; // 0x40
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle copyColor; // 0x48
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle cameraDepth; // 0x50
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle cameraColor; // 0x58
		::UnityEngine::RenderTextureDescriptor cameraDesc; // 0x60
		::UnityEngine::RenderTextureDescriptor copyDesc; // 0x94
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle sourceColor; // 0xC8
		::System::Boolean hasDepth; // 0xD0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCENECOLORBLITPASSDATA__CTOR_OFFSET))(this);
		}
	};
}
