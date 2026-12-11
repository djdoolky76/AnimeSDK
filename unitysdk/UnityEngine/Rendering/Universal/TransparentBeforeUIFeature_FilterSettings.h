#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/LayerMask.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_TRANSPARENTBEFOREUIFEATURE_FILTERSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x14E2A5E0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int TransparentBeforeUIFeature_FilterSettings_TypeDefinitionIndex = 47919;

	class TransparentBeforeUIFeature_FilterSettings : public ::System::Object
	{
	public:
		::UnityEngine::LayerMask LayerMask; // 0x10
		::System::UInt32 RenderingLayerMask; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TRANSPARENTBEFOREUIFEATURE_FILTERSETTINGS__CTOR_OFFSET))(this);
		}
	};
}
