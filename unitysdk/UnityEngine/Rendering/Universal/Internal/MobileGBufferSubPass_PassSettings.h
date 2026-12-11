#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/Internal/SubPassLayerSettings.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEGBUFFERSUBPASS_PASSSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x14DBCA10)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int MobileGBufferSubPass_PassSettings_TypeDefinitionIndex = 47680;

	class MobileGBufferSubPass_PassSettings
	{
	public:
		::UnityEngine::Rendering::Universal::Internal::SubPassLayerSettings layerSettings; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEGBUFFERSUBPASS_PASSSETTINGS__CTOR_OFFSET))(this);
		}
	};
}
