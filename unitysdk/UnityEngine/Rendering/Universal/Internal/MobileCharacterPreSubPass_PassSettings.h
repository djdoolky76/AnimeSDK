#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/Internal/SubPassLayerSettings.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILECHARACTERPRESUBPASS_PASSSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x14D9B730)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int MobileCharacterPreSubPass_PassSettings_TypeDefinitionIndex = 47597;

	class MobileCharacterPreSubPass_PassSettings
	{
	public:
		::UnityEngine::Rendering::Universal::Internal::SubPassLayerSettings layerSettings; // 0x18
		::System::Boolean drawOutlineMV; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILECHARACTERPRESUBPASS_PASSSETTINGS__CTOR_OFFSET))(this);
		}
	};
}
