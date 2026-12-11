#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ShadowResolveQualityLevel.h"

namespace UnityEngine { class Shader; }
namespace miHoYo::HYG { template <typename T> class SoftReference_1; }

#define UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACESHADOWSSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x14D96560)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ScreenSpaceShadowsSettings_TypeDefinitionIndex = 47570;

	class ScreenSpaceShadowsSettings : public ::System::Object
	{
	public:
		::miHoYo::HYG::SoftReference_1<::UnityEngine::Shader*>* m_SSSShaderRef; // 0x10
		::miHoYo::HYG::SoftReference_1<::UnityEngine::Shader*>* m_PerObjectShadowResolveShaderRef; // 0x18
		::UnityEngine::Rendering::Universal::ShadowResolveQualityLevel quality; // 0x20
		::System::Boolean upsample; // 0x24
		::System::Boolean upsampleInDeferredShading; // 0x25
		::System::Byte _padding0[0x2];
		::System::Single cascadeTransitionSoftness; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACESHADOWSSETTINGS__CTOR_OFFSET))(this);
		}
	};
}
