#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/RenderBufferLoadAction.h"
#include "unitysdk/UnityEngine/Rendering/RenderBufferStoreAction.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_DRAWPASSSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x14DDF040)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int GPUParticleFeature_DrawPassSettings_TypeDefinitionIndex = 47754;

	class GPUParticleFeature_DrawPassSettings : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::RenderBufferLoadAction colorLoadAction; // 0x10
		::UnityEngine::Rendering::RenderBufferStoreAction colorStoreAction; // 0x14
		::UnityEngine::Rendering::RenderBufferLoadAction depthLoadAction; // 0x18
		::UnityEngine::Rendering::RenderBufferStoreAction depthStoreAction; // 0x1C
		::System::Boolean useCameraColor; // 0x20
		::System::Boolean useCameraDepth; // 0x21
		::System::Boolean useMainLightShadowmap; // 0x22
		::System::Boolean useAdditionalLightShadowmap; // 0x23
		::System::Boolean hizCulling; // 0x24
		::System::Byte _padding0[0x3];
		::System::Single hizBoundsExpand; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_DRAWPASSSETTINGS__CTOR_OFFSET))(this);
		}
	};
}
