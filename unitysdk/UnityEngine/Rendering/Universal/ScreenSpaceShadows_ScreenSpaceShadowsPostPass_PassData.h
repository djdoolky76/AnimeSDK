#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACESHADOWS_SCREENSPACESHADOWSPOSTPASS_PASSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14D2DE90)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ScreenSpaceShadows_ScreenSpaceShadowsPostPass_PassData_TypeDefinitionIndex = 47259;

	class ScreenSpaceShadows_ScreenSpaceShadowsPostPass_PassData : public ::System::Object
	{
	public:
		::System::Boolean receiveShadowsCascades; // 0x10
		::System::Boolean receiveShadowsNoCascade; // 0x11

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACESHADOWS_SCREENSPACESHADOWSPOSTPASS_PASSDATA__CTOR_OFFSET))(this);
		}
	};
}
