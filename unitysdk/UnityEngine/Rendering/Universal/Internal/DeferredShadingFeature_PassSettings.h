#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Shader; }
namespace miHoYo::HYG { template <typename T> class SoftReference_1; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEFERREDSHADINGFEATURE_PASSSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x14EEBC30)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int DeferredShadingFeature_PassSettings_TypeDefinitionIndex = 48349;

	class DeferredShadingFeature_PassSettings : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* materialSettings; // 0x10
		::miHoYo::HYG::SoftReference_1<::UnityEngine::Shader*>* deferredPrePassShader; // 0x18
		::miHoYo::HYG::SoftReference_1<::UnityEngine::Shader*>* lightingPrePassShader; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEFERREDSHADINGFEATURE_PASSSETTINGS__CTOR_OFFSET))(this);
		}
	};
}
