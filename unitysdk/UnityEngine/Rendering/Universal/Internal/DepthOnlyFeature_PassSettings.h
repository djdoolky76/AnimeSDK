#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/LayerMask.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEPTHONLYFEATURE_PASSSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x14DFD3F0)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int DepthOnlyFeature_PassSettings_TypeDefinitionIndex = 47806;

	class DepthOnlyFeature_PassSettings : public ::System::Object
	{
	public:
		::UnityEngine::LayerMask layerMask; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEPTHONLYFEATURE_PASSSETTINGS__CTOR_OFFSET))(this);
		}
	};
}
