#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/RenderBufferLoadAction.h"
#include "unitysdk/UnityEngine/Rendering/RenderBufferStoreAction.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_OBJECTPASSSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x14D93E00)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ObjectPassSettings_TypeDefinitionIndex = 47658;

	class ObjectPassSettings : public ::System::Object
	{
	public:
		::System::Boolean needPerObjectMotionVectors; // 0x10
		::System::Byte _padding0[0x3];
		::UnityEngine::Rendering::RenderBufferLoadAction colorLoadAction; // 0x14
		::UnityEngine::Rendering::RenderBufferStoreAction colorStoreAction; // 0x18
		::UnityEngine::Rendering::RenderBufferLoadAction depthLoadAction; // 0x1C
		::UnityEngine::Rendering::RenderBufferStoreAction depthStoreAction; // 0x20
		::System::Boolean useCameraColor; // 0x24
		::System::Boolean useCameraDepth; // 0x25
		::System::Boolean useMainLightShadowmap; // 0x26
		::System::Boolean useAdditionalLightShadowmap; // 0x27

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_OBJECTPASSSETTINGS__CTOR_OFFSET))(this);
		}
	};
}
