#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ShadowCasterGroup2D.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_COMPOSITESHADOWCASTER2D_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x14EA0250)
#define UNITYENGINE_RENDERING_UNIVERSAL_COMPOSITESHADOWCASTER2D_ONENABLE_OFFSET UNITYSDK_OFFSET(0x14EA0260)
#define UNITYENGINE_RENDERING_UNIVERSAL_COMPOSITESHADOWCASTER2D__CTOR_OFFSET UNITYSDK_OFFSET(0x14EA0210)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int CompositeShadowCaster2D_TypeDefinitionIndex = 48226;

	class CompositeShadowCaster2D : public ::UnityEngine::Rendering::Universal::ShadowCasterGroup2D
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_COMPOSITESHADOWCASTER2D__CTOR_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_COMPOSITESHADOWCASTER2D_ONDISABLE_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_COMPOSITESHADOWCASTER2D_ONENABLE_OFFSET))(this);
		}
	};
}
