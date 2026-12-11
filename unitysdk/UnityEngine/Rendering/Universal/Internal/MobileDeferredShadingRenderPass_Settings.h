#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Shader; }
namespace miHoYo::HYG { template <typename T> class SoftReference_1; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEDEFERREDSHADINGRENDERPASS_SETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x14D5B3B0)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int MobileDeferredShadingRenderPass_Settings_TypeDefinitionIndex = 47423;

	class MobileDeferredShadingRenderPass_Settings : public ::System::Object
	{
	public:
		::miHoYo::HYG::SoftReference_1<::UnityEngine::Shader*>* lightingPrePassShader; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEDEFERREDSHADINGRENDERPASS_SETTINGS__CTOR_OFFSET))(this);
		}
	};
}
