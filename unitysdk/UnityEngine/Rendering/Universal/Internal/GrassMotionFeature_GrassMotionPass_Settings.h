#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/Internal/CanvasPass_PassSettings.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_GRASSMOTIONFEATURE_GRASSMOTIONPASS_SETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x14D156C0)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int GrassMotionFeature_GrassMotionPass_Settings_TypeDefinitionIndex = 47197;

	class GrassMotionFeature_GrassMotionPass_Settings : public ::UnityEngine::Rendering::Universal::Internal::CanvasPass_PassSettings
	{
	public:
		::System::Single damping; // 0x40
		::System::Single gradientStrength; // 0x44
		::System::Single movementScaleXZ; // 0x48
		::System::Single movementScaleY; // 0x4C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_GRASSMOTIONFEATURE_GRASSMOTIONPASS_SETTINGS__CTOR_OFFSET))(this);
		}
	};
}
