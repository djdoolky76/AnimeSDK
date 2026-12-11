#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ObjectPassSettings.h"
#include "unitysdk/UnityEngine/Rendering/RenderBufferLoadAction.h"
#include "unitysdk/UnityEngine/Rendering/RenderBufferStoreAction.h"

namespace UnityEngine { class Shader; }
namespace UnityEngine::Rendering::Universal { class ObjectFilterSettings; }

#define UNITYENGINE_RENDERING_UNIVERSAL_SCENECOLORBLITPASSSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x14EA1AB0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int SceneColorBlitPassSettings_TypeDefinitionIndex = 48233;

	class SceneColorBlitPassSettings : public ::UnityEngine::Rendering::Universal::ObjectPassSettings
	{
	public:
		::UnityEngine::Shader* copyColorShader; // 0x28
		::UnityEngine::Rendering::Universal::ObjectFilterSettings* filters; // 0x30
		::UnityEngine::Rendering::RenderBufferLoadAction copyColorLoadAction; // 0x38
		::UnityEngine::Rendering::RenderBufferStoreAction copyColorStoreAction; // 0x3C
		::UnityEngine::Rendering::RenderBufferLoadAction drawColorLoadAction; // 0x40
		::UnityEngine::Rendering::RenderBufferStoreAction drawColorStoreAction; // 0x44
		::UnityEngine::Rendering::RenderBufferLoadAction drawDepthLoadAction; // 0x48
		::UnityEngine::Rendering::RenderBufferStoreAction drawDepthStoreAction; // 0x4C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCENECOLORBLITPASSSETTINGS__CTOR_OFFSET))(this);
		}
	};
}
