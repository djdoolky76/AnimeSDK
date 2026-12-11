#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Shader; }
namespace miHoYo::HYG { template <typename T> class SoftReference_1; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OPAQUEALPHAFEATURE_PASSSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x14DC7CE0)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int OpaqueAlphaFeature_PassSettings_TypeDefinitionIndex = 47700;

	class OpaqueAlphaFeature_PassSettings : public ::System::Object
	{
	public:
		::miHoYo::HYG::SoftReference_1<::UnityEngine::Shader*>* shader; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OPAQUEALPHAFEATURE_PASSSETTINGS__CTOR_OFFSET))(this);
		}
	};
}
