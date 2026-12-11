#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/LayerMask.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEPTHNORMALONLYFEATURE_PASSSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x14D59080)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int DepthNormalOnlyFeature_PassSettings_TypeDefinitionIndex = 47416;

	class DepthNormalOnlyFeature_PassSettings : public ::System::Object
	{
	public:
		::UnityEngine::LayerMask layerMask; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEPTHNORMALONLYFEATURE_PASSSETTINGS__CTOR_OFFSET))(this);
		}
	};
}
