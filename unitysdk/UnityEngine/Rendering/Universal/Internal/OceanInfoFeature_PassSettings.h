#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OCEANINFOFEATURE_PASSSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x14D66D00)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int OceanInfoFeature_PassSettings_TypeDefinitionIndex = 47464;

	class OceanInfoFeature_PassSettings : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OCEANINFOFEATURE_PASSSETTINGS__CTOR_OFFSET))(this);
		}
	};
}
