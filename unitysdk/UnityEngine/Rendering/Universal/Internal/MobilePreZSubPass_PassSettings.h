#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/Internal/SubPassLayerSettings.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEPREZSUBPASS_PASSSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x14D53860)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int MobilePreZSubPass_PassSettings_TypeDefinitionIndex = 47397;

	class MobilePreZSubPass_PassSettings
	{
	public:
		::UnityEngine::Rendering::Universal::Internal::SubPassLayerSettings layerSettings; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEPREZSUBPASS_PASSSETTINGS__CTOR_OFFSET))(this);
		}
	};
}
