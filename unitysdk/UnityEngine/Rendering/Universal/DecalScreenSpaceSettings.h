#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DecalNormalBlend.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_DECALSCREENSPACESETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x14D3D750)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DecalScreenSpaceSettings_TypeDefinitionIndex = 47302;

	class DecalScreenSpaceSettings : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::Universal::DecalNormalBlend normalBlend; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALSCREENSPACESETTINGS__CTOR_OFFSET))(this);
		}
	};
}
