#pragma once
#include "unitysdk/unitysdk.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILETERRAINSUBPASS_PASSSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x14DBBD30)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int MobileTerrainSubPass_PassSettings_TypeDefinitionIndex = 47670;

	class MobileTerrainSubPass_PassSettings
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILETERRAINSUBPASS_PASSSETTINGS__CTOR_OFFSET))(this);
		}
	};
}
