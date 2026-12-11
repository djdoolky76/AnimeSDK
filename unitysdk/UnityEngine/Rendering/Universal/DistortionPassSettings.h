#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ObjectPassSettings.h"
#include "unitysdk/UnityEngine/Rendering/RenderBufferLoadAction.h"
#include "unitysdk/UnityEngine/Rendering/RenderBufferStoreAction.h"

namespace UnityEngine { class Shader; }
namespace UnityEngine::Rendering::Universal { class ObjectFilterSettings; }

#define UNITYENGINE_RENDERING_UNIVERSAL_DISTORTIONPASSSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x14E60840)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DistortionPassSettings_TypeDefinitionIndex = 48033;

	class DistortionPassSettings : public ::UnityEngine::Rendering::Universal::ObjectPassSettings
	{
	public:
		::UnityEngine::Shader* depthDownsampleShader; // 0x28
		::UnityEngine::Shader* copyColorShader; // 0x30
		::UnityEngine::Shader* applyShader; // 0x38
		::UnityEngine::Rendering::Universal::ObjectFilterSettings* filters; // 0x40
		::System::Int32 downsample; // 0x48
		::UnityEngine::Rendering::RenderBufferLoadAction depthDownsampleLoadAction; // 0x4C
		::UnityEngine::Rendering::RenderBufferStoreAction depthDownsampleStoreAction; // 0x50
		::UnityEngine::Rendering::RenderBufferLoadAction copyColorLoadAction; // 0x54
		::UnityEngine::Rendering::RenderBufferStoreAction copyColorStoreAction; // 0x58
		::UnityEngine::Rendering::RenderBufferLoadAction applyLoadAction; // 0x5C
		::UnityEngine::Rendering::RenderBufferStoreAction applyStoreAction; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DISTORTIONPASSSETTINGS__CTOR_OFFSET))(this);
		}
	};
}
