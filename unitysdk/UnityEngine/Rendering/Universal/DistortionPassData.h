#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/RendererListHandle.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/GraphicsFormat.h"
#include "unitysdk/UnityEngine/RenderTextureDescriptor.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace UnityEngine { class Material; }

#define UNITYENGINE_RENDERING_UNIVERSAL_DISTORTIONPASSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14D72430)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DistortionPassData_TypeDefinitionIndex = 47484;

	class DistortionPassData
	{
	public:
		::UnityEngine::Material* applyMaterial; // 0x40
		::UnityEngine::Material* copyColorMaterial; // 0x48
		::UnityEngine::Material* depthDownsampleMaterial; // 0x50
		::System::Int32 dsWidth; // 0x58
		::UnityEngine::RenderTextureDescriptor cameraDesc; // 0x5C
		::UnityEngine::Experimental::Rendering::GraphicsFormat depthFormat; // 0x90
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle uvOffset; // 0x94
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle cameraColor; // 0x9C
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle downsampleDepth; // 0xA4
		::System::Boolean useDepthDownsample; // 0xAC
		::System::Byte _padding0[0x3];
		::System::Int32 downsample; // 0xB0
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle sourceColor; // 0xB4
		::UnityEngine::Experimental::Rendering::RenderGraphModule::RendererListHandle rendererList; // 0xBC
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle sourceDepth; // 0xC4
		::UnityEngine::RenderTextureDescriptor copyDesc; // 0xCC
		::System::Int32 dsHeight; // 0x100
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle copyColor; // 0x104
		::UnityEngine::Vector4 sourceDepthTexelSize; // 0x10C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DISTORTIONPASSDATA__CTOR_OFFSET))(this);
		}
	};
}
