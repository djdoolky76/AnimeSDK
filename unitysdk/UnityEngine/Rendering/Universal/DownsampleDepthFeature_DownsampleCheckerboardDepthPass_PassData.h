#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"

namespace UnityEngine { class ComputeShader; }

#define UNITYENGINE_RENDERING_UNIVERSAL_DOWNSAMPLEDEPTHFEATURE_DOWNSAMPLECHECKERBOARDDEPTHPASS_PASSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14E83530)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DownsampleDepthFeature_DownsampleCheckerboardDepthPass_PassData_TypeDefinitionIndex = 48152;

	class DownsampleDepthFeature_DownsampleCheckerboardDepthPass_PassData : public ::System::Object
	{
	public:
		::UnityEngine::ComputeShader* shader; // 0x10
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle halfCBDepth; // 0x18
		::System::Int32 quarterHeight; // 0x20
		::System::Int32 width; // 0x24
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle sourceDepth; // 0x28
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle jitterQuarterCBDepth; // 0x30
		::System::Int32 quarterWidth; // 0x38
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle quarterCBDepth; // 0x3C
		::System::Int32 halfWidth; // 0x44
		::System::Int32 frameID; // 0x48
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle CBJitterIndex; // 0x4C
		::System::Int32 halfHeight; // 0x54
		::System::Int32 lowresWidth; // 0x58
		::System::Int32 height; // 0x5C
		::System::Int32 lowresHeight; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DOWNSAMPLEDEPTHFEATURE_DOWNSAMPLECHECKERBOARDDEPTHPASS_PASSDATA__CTOR_OFFSET))(this);
		}
	};
}
