#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ObjectPassSettings.h"

namespace UnityEngine { class Shader; }
namespace UnityEngine::Rendering::Universal { class ObjectFilterSettings; }
namespace miHoYo::HYG { template <typename T> class SoftReference_1; }

#define UNITYENGINE_RENDERING_UNIVERSAL_UIRENDERPASSSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x14EEB710)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int UIRenderPassSettings_TypeDefinitionIndex = 48348;

	class UIRenderPassSettings : public ::UnityEngine::Rendering::Universal::ObjectPassSettings
	{
	public:
		::UnityEngine::Rendering::Universal::ObjectFilterSettings* filters; // 0x28
		::System::Boolean blitToCameraTarget; // 0x30
		::System::Byte _padding0[0x7];
		::miHoYo::HYG::SoftReference_1<::UnityEngine::Shader*>* clearShader; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UIRENDERPASSSETTINGS__CTOR_OFFSET))(this);
		}
	};
}
