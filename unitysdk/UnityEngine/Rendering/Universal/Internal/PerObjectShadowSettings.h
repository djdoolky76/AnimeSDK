#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_PEROBJECTSHADOWSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x14E62000)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int PerObjectShadowSettings_TypeDefinitionIndex = 48048;

	class PerObjectShadowSettings : public ::System::Object
	{
	public:
		::System::Single boundScale; // 0x10
		::System::Single globalPerObjectShadowDepthBias; // 0x14
		::System::Single globalPerObjectShadowNormalBias; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_PEROBJECTSHADOWSETTINGS__CTOR_OFFSET))(this);
		}
	};
}
